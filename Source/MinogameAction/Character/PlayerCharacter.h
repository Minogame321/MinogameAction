#pragma once

#include "CoreMinimal.h"
#include "BaseCharacter.h"
#include "PlayerCharacter.generated.h"

class UInputAction;
class UInputMappingContext;
class UCameraComponent;
class USpringArmComponent;
struct FInputActionValue;

// Overlap / ダメージ / リスポーンはBaseCharacter側
// ここは入力・移動・カメラだけ
UCLASS()
class MINOGAMEACTION_API APlayerCharacter : public ABaseCharacter
{
	GENERATED_BODY()

public:
	APlayerCharacter();

	virtual void Tick(float DeltaTime) override;
	virtual void SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent) override;

	// ダッシュ入力中か（AnimInstanceがアニメーション切り替えに使う）
	bool IsDashing() const { return m_bIsDashing; }

protected:
	virtual void BeginPlay() override;

	// LocalPlayerの入力設定に、m_pIMCPlayerを追加する
	void SetupLocalPlayerInputByEnhancedInput();

	// 入力方向に回転して、その後まっすぐ進む
	void Move(const FInputActionValue& Value);
	void MoveForward(float Value);
	void MoveDirection(FVector Direction, float Value);

	void Dash();
	void DashEnd();

	// UCameraComponentを探してそれを回転させる
	void RotateCamera(const FInputActionValue& Value);

	// 当たり判定（false→trueになった瞬間に呼ばれる）
	void OnBeginOverlap(
		UPrimitiveComponent* OverlappedComp,
		AActor* OtherActor,
		UPrimitiveComponent* OtherComp,
		int32 OtherBodyIndex,
		bool bFromSweep,
		const FHitResult& SweepResult
	) override; 



protected:
	UPROPERTY(EditDefaultsOnly, Category = "Input")
	TObjectPtr<UInputMappingContext> m_pIMCPlayer;

	TObjectPtr<USpringArmComponent> m_pSpringArm;

	// 歩く速度
	float m_fBaseSpeed;
	// ダッシュする時の速度
	float m_fDashSpeed;

	// ダッシュ入力中か（Dash()でtrue、DashEnd()でfalse）
	bool m_bIsDashing = false;
};
