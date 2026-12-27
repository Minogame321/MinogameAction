	void Jump();
// Fill out your copyright notice in the Description page of Project Settings.


#include "PlayerCharacter.h"
#include "../Util/DebugUtil.h"

#include "Camera/CameraComponent.h"
#include "GameFramework/SpringArmComponent.h"

// 入力のinclude
#include "../PlayerController/BasePlayerController.h"
#include "EnhancedInputComponent.h"
#include "EnhancedInputSubsystems.h"
#include "InputAction.h"
#include "InputMappingContext.h"
#include "InputActionValue.h"
#include "GameFramework/Controller.h" 

#include "GameFramework/CharacterMovementComponent.h"
#include "Components/CapsuleComponent.h"
#include "../Util/ComponentCollector.h"

#include "../Interface/DamageCauserInterface.h"
#include "../Interface/OnOffInterface.h"


// Sets default values
APlayerCharacter::APlayerCharacter()
{
 	// Set this character to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

    m_fBaseSpeed = 200.0f;
    m_fDashSpeed = m_fBaseSpeed * 3.0f;


    m_sInitialLocation = FVector::ZeroVector;
    m_sInitialRotation = FRotator::ZeroRotator;


}

// Called when the game starts or when spawned
void APlayerCharacter::BeginPlay()
{
	Super::BeginPlay();
	
    SetupLocalPlayerInputByEnhancedInput();

    m_sInitialLocation = GetActorLocation();
    m_sInitialRotation = GetActorRotation();

    // 一つしかないはず
    m_pSpringArm = FindComponentByClass<USpringArmComponent>();

    // 一つしかないはず。
    m_pSpringArm = FindComponentByClass<USpringArmComponent>();


    // 初期化が必要
    GetCharacterMovement()->MaxWalkSpeed = m_fBaseSpeed;

    // 自分のコリジョンコンポーネントに衝突イベントバインド
    // 現状カプセルコンポーネントは一つか
    m_pCapsuleComponent = FindComponentByClass<UCapsuleComponent>();
    if (m_pCapsuleComponent) {
        m_pCapsuleComponent->OnComponentBeginOverlap.AddDynamic(this, &APlayerCharacter::OnBeginOverlap);
    }
}

void APlayerCharacter::SetupLocalPlayerInputByEnhancedInput()
{

    // 操作に関わるのでPlayerControllerを取得する
    ABasePlayerController* pPlayerController = Cast<ABasePlayerController>(GetController());
    if (!pPlayerController) {
        DebugUtil::Assert(false, "APlayerCharacter::SetupLocalPlayerInputByEnhancedInputでアサート!");
        return;
    }


    // PlayerControllerの次に操作を受け取るのはLocalPlayer
    // 2Pでやってるときの区別はここでする
    ULocalPlayer* pLocalPlayer = pPlayerController->GetLocalPlayer();
    if (!pLocalPlayer) {
        DebugUtil::Assert(false, "APlayerCharacter::SetupLocalPlayerInputByEnhancedInputでアサート!");
        return;
    }

    if (!m_pIMCPlayer) {
        DebugUtil::Assert(false, "APlayerCharacter::SetupLocalPlayerInputByEnhancedInputでアサート!");
        return;
    }

    // 最後にEnhancedInput
    UEnhancedInputLocalPlayerSubsystem* pSubsystem =
        pLocalPlayer->GetSubsystem<UEnhancedInputLocalPlayerSubsystem>();

    if (pSubsystem) {
        pSubsystem->AddMappingContext(m_pIMCPlayer, 0);
    }
}


// Called every frame
void APlayerCharacter::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

    // 基本歩き
}

// Called to bind functionality to input
void APlayerCharacter::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);

    if (!m_pIMCPlayer) {
        DebugUtil::Print("APlayerCharacter::SetupPlayerInputComponent m_pIMCPlayer null");
        return;
    }


    // アクション登録
    UEnhancedInputComponent* EnhancedInput = Cast<UEnhancedInputComponent>(PlayerInputComponent);
    if (EnhancedInput) {
        const TArray<FEnhancedActionKeyMapping>& Mappings = m_pIMCPlayer->GetMappings();
        for (const FEnhancedActionKeyMapping& Mapping : Mappings) {
            FName ActionName = Mapping.Action->GetFName();
            if (ActionName == FName("IA_Jump")) {// ジャンプ
                EnhancedInput->BindAction(
                    Mapping.Action,
                    ETriggerEvent::Started,
                    this,
                    &Super::Jump
                );
            }
            else if (ActionName == FName("IA_Dash")) {// ダッシュ
                EnhancedInput->BindAction(
                    Mapping.Action,
                    ETriggerEvent::Triggered,
                    this,
                    &APlayerCharacter::Dash
                );

                EnhancedInput->BindAction(
                    Mapping.Action,
                    ETriggerEvent::Completed,
                    this,
                    &APlayerCharacter::DashEnd
                );
            }
            else if (ActionName == FName("IA_Respawn")) {// リスポーン
                EnhancedInput->BindAction(
                    Mapping.Action,
                    ETriggerEvent::Triggered,
                    this,
                    &APlayerCharacter::Respawn
                );
            }
            else if (ActionName == FName("IA_Camera")) {// カメラ回転
                EnhancedInput->BindAction(
                    Mapping.Action,
                    ETriggerEvent::Triggered,
                    this,
                    &APlayerCharacter::RotateCamera
                );
            }
            else if (ActionName == FName("IA_Move")) {// 移動
                EnhancedInput->BindAction(
                    Mapping.Action,
                    ETriggerEvent::Triggered,
                    this,
                    &APlayerCharacter::Move
                );
            }
        }
    }

}

void APlayerCharacter::Move(const FInputActionValue& Value)
{
    const FVector2D StickValue = Value.Get<FVector2D>();

    if (!Controller) {
        return;
    }

    // カメラのYawを取得
    const FRotator ControlRotation = m_pSpringArm->GetRelativeRotation();
    const FRotator YawRotation(0.0f, ControlRotation.Yaw, 0.0f);

    // カメラ前方向を示す単位ベクトル
    const FVector ForwardDirection =
        FRotationMatrix(YawRotation).GetUnitAxis(EAxis::X);

    // カメラ横方向の単位ベクトル
    const FVector RightDirection =
        FRotationMatrix(YawRotation).GetUnitAxis(EAxis::Y);

    // スティックを傾けている方向に伸ばす
    FVector MoveDirection =
        ForwardDirection * -StickValue.Y +
        RightDirection * StickValue.X;

    if (!MoveDirection.IsNearlyZero())
    {
        MoveDirection.Normalize();

        // 移動
        AddMovementInput(MoveDirection, 1.0f);

        // モデルの相対回転(スケルタルメッシュにたまに補正が必要)
        FRotator TargetRotation = MoveDirection.Rotation();
        TargetRotation.Yaw -= 90.0f;

// モデルだけ回転
GetMesh()->SetRelativeRotation(TargetRotation);
    }
}
void APlayerCharacter::MoveForward(float Value)
{
    if (Controller && Value != 0.0f) {
        // キャラクタの向きが得られる
        const FRotator Rotation = GetActorRotation();

        // 進行方向の決定はYawだけ見られればOK
        const FRotator YawRotation(0.0f, Rotation.Yaw, 0.0f);

        // //FRotationMatrix(YawRotation)：回転情報から回転行列を作る
        // GetUnitAxis(EAxis::X)：その回転行列からX軸方向の単位ベクトルを取得する
        // EAxis:Xは進行方向のデフォが+Xだから？
        const FVector Direction = FRotationMatrix(YawRotation).GetUnitAxis(EAxis::X);

        AddMovementInput(Direction, Value);
    }
}
// ※
/*
* Yaw	Direction
0°	(1, 0, 0)
90°	(0, 1, 0)
180°	(-1, 0, 0)
270°	(0, -1, 0)
*/


void APlayerCharacter::MoveDirection(FVector Direction, float Value)
{
    if (Controller && Value != 0.0f) {
        // キャラクタの向きが得られる


        AddMovementInput(Direction, Value);
    }
}

void APlayerCharacter::Dash()
{
    GetCharacterMovement()->MaxWalkSpeed = m_fDashSpeed;
}

void APlayerCharacter::DashEnd()
{
    GetCharacterMovement()->MaxWalkSpeed = m_fBaseSpeed;
}


void APlayerCharacter::Respawn()
{
    SetActorLocation(m_sInitialLocation);
    SetActorRotation(m_sInitialRotation);
}

void APlayerCharacter::RotateCamera(const FInputActionValue& Value)
{
    if (!m_pSpringArm) {
        DebugUtil::Assert(false, "No Camera!");
        return;
    }

    // ValueをFVector2Dに(FInputActionValueはTemplateで取得関数が書かれてるので
    // この形に慣れるしかない)
    const FVector2D StickValue = Value.Get<FVector2D>();


    // 感度
    const float Sensitivity = 2.0f;

    // 回転度合計算
    FRotator CameraRotation = m_pSpringArm->GetRelativeRotation();
    CameraRotation.Yaw += StickValue.X * Sensitivity;
    CameraRotation.Pitch -= StickValue.Y * Sensitivity;

    // 回転制限
    CameraRotation.Pitch = FMath::Clamp(CameraRotation.Pitch, -80.0f, 20.0f);

    // 回転反映
    m_pSpringArm->SetRelativeRotation(CameraRotation);

}

void APlayerCharacter::OnBeginOverlap(
    UPrimitiveComponent* OverlappedComp,
    AActor* OtherActor,
    UPrimitiveComponent* OtherComp,
    int32 OtherBodyIndex,
    bool bFromSweep,
    const FHitResult& SweepResult
)
{
    if (!OtherActor) {
        return;
    }
    
    if (IDamageCauserInterface* pCauserActor = Cast<IDamageCauserInterface>(OtherActor)) {
        // ダメージ与える系の奴と接触した時
        pCauserActor->DamageProcess(this);
    }
    else if (IOnOffInterface* pSwitchActor = Cast<IOnOffInterface>(OtherActor)) {
        // スイッチ切り替える系の奴と接触した時
        pSwitchActor->ChangeFlag();
    }
}

float APlayerCharacter::TakeDamage(
    float DamageAmount,
    FDamageEvent const& DamageEvent,
    AController* EventInstigator,
    AActor* DamageCauser
)
{
    DebugUtil::Print("Death!");
    Respawn();
    return DamageAmount;
}