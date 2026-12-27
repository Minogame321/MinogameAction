// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "PlayerCharacter.generated.h"

class UInputAction;
class UInputMappingContext;
class UCameraComponent;
class USpringArmComponent;
struct FInputActionValue;
class UCapsuleComponent;

UCLASS()
class MINOGAMEACTION_API APlayerCharacter : public ACharacter
{
	GENERATED_BODY()

public:
	// Sets default values for this character's properties
	APlayerCharacter();

	// Called every frame
	virtual void Tick(float DeltaTime) override;

	// Called to bind functionality to input
	virtual void SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent) override;


protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

	// LocalPlayerの入力設定に、m_pIMCPlayerを追加する
	void SetupLocalPlayerInputByEnhancedInput();

	// 入力方向に回転して、その後まっすぐ進む
	void Move(const FInputActionValue& Value);

	// 向いてる方向に勅撰する処理
	// Value:移動量
	void MoveForward(float Value);

	void MoveDirection(FVector Direction, float Value);


	// m_fSpeedをm_fDashSpeedに
	void Dash();

	// m_fSpeedをm_fBaseSpeedに
	void DashEnd();


	// Respawn,BeginPlayの時の座標と回転に戻す
	void Respawn();

	// UCameraComponentを探してそれを回転させる
	void RotateCamera(const FInputActionValue& Value);

	// 当たり判定
protected:
	UFUNCTION()
	//false→trueになった瞬間に呼ばれる
	void OnBeginOverlap(
		UPrimitiveComponent* OverlappedComp,
		AActor* OtherActor,
		UPrimitiveComponent* OtherComp,
		int32 OtherBodyIndex,
		bool bFromSweep,
		const FHitResult& SweepResult
	);

	// ダメージ処理
	virtual float TakeDamage(
		float DamageAmount,
		FDamageEvent const& DamageEvent,
		AController* EventInstigator,
		AActor* DamageCauser
	) override;






protected:

	UPROPERTY(EditDefaultsOnly, Category = "Input")
	TObjectPtr<UInputMappingContext> m_pIMCPlayer;

	TObjectPtr<USpringArmComponent> m_pSpringArm;

	TObjectPtr<UCapsuleComponent> m_pCapsuleComponent;



protected:
	// 歩く速度
	float m_fBaseSpeed;
	// ダッシュする時の速度
	float m_fDashSpeed;


	// 最初の位置と回転を保存
	FVector m_sInitialLocation;
	FRotator m_sInitialRotation;


};
