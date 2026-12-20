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

}

// Called when the game starts or when spawned
void APlayerCharacter::BeginPlay()
{
	Super::BeginPlay();
	
    SetupLocalPlayerInputByEnhancedInput();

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


    float speed = 1.0f;
    MoveForward(speed);
    FString Str = FString("");
    Str += FString::FromInt(speed);

    APlayerController* PC = Cast<APlayerController>(GetController());
    if (!PC) return;

    for (int32 i = 1; i <= 19; ++i)
    {
        const FKey ButtonKey(*FString::Printf(TEXT("GenericUSBController_Button%d"), i));
        if (PC->IsInputKeyDown(ButtonKey))
        {
            DebugUtil::Print(TEXT("Pressed: %s"), *ButtonKey.ToString());
        }
    }
}

// Called to bind functionality to input
void APlayerCharacter::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);

    if (m_pIAJump == nullptr)
    {
        UE_LOG(LogTemp, Error, TEXT("IA_Jump is NULL"));
    }


    // Jumpアクションが来たらジャンプ
    UEnhancedInputComponent* EnhancedInput = Cast<UEnhancedInputComponent>(PlayerInputComponent);
    if (EnhancedInput)
    {
        EnhancedInput->BindAction(
            m_pIAJump,
            ETriggerEvent::Started,
            this,
            &APlayerCharacter::Jump
        );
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

void APlayerCharacter::Jump()
{
    Super::Jump();
}

