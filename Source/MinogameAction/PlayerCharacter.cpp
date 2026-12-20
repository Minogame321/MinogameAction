	void Jump();
// Fill out your copyright notice in the Description page of Project Settings.


#include "PlayerCharacter.h"
#include "Util/DebugUtil.h"

// 入力のinclude
#include "PlayerController/BasePlayerController.h"
#include "EnhancedInputComponent.h"
#include "EnhancedInputSubsystems.h"
#include "InputAction.h"
#include "InputMappingContext.h"
#include "InputActionValue.h"
#include "GameFramework/Controller.h" 

// Sets default values
APlayerCharacter::APlayerCharacter()
{
 	// Set this character to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

    m_fSpeed = 0.1f;
    m_fDashSpeed = m_fSpeed * 10.0f;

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

}

void APlayerCharacter::SetupLocalPlayerInputByEnhancedInput()
{
    // 操作に関わるのでPlayerControllerを取得する
    ABasePlayerController* pPlayerController = Cast<ABasePlayerController>(GetController());
    if (!pPlayerController) {
        DebugUtil::Print("APlayerCharacter::SetupLocalPlayerInputByEnhancedInputでアサート!");
        return;
    }


    // PlayerControllerの次に操作を受け取るのはLocalPlayer
    // 2Pでやってるときの区別はここでする
    ULocalPlayer* pLocalPlayer = pPlayerController->GetLocalPlayer();
    if (!pLocalPlayer) {
        DebugUtil::Print("APlayerCharacter::SetupLocalPlayerInputByEnhancedInputでアサート!");
        return;
    }

    if (!m_pIMCPlayer) {
        DebugUtil::Print("APlayerCharacter::SetupLocalPlayerInputByEnhancedInputでアサート!");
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



    DebugUtil::PrintPushedControllerButton(GetController());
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
            }
            else if (ActionName == FName("IA_Respawn")) {// リスポーン
                EnhancedInput->BindAction(
                    Mapping.Action,
                    ETriggerEvent::Triggered,
                    this,
                    &APlayerCharacter::Respawn
                );
            }
        }
    }

}

void APlayerCharacter::MoveForward(float Value)
{
    if (Controller && Value != 0.0f) {
        // キャラクタの向きが得られる
        const FRotator Rotation = Controller->GetControlRotation();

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

void APlayerCharacter::Dash()
{
    DebugUtil::Print("Trigger");
    MoveForward(m_fDashSpeed);
}

void APlayerCharacter::Respawn()
{
    SetActorLocation(m_sInitialLocation);
    SetActorRotation(m_sInitialRotation);
}