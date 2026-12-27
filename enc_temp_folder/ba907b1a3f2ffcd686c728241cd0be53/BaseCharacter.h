#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "BaseCharacter.generated.h"

class UCapsuleComponent;

// Player / Enemy 共通の土台
// - カプセルのOverlapバインド
// - ダメージ系 / スイッチ系インターフェースへの配線
// - 初期位置へのリスポーン
UCLASS()
class MINOGAMEACTION_API ABaseCharacter : public ACharacter
{
	GENERATED_BODY()

public:
	ABaseCharacter();

protected:
	virtual void BeginPlay() override;

	// 当たり判定（false→trueになった瞬間に呼ばれる）
	UFUNCTION()
	virtual void OnBeginOverlap(
		UPrimitiveComponent* OverlappedComp,
		AActor* OtherActor,
		UPrimitiveComponent* OtherComp,
		int32 OtherBodyIndex,
		bool bFromSweep,
		const FHitResult& SweepResult
	);

	// ダメージ処理。死に方は子クラスで OnDeath を override して変える
	virtual float TakeDamage(
		float DamageAmount,
		FDamageEvent const& DamageEvent,
		AController* EventInstigator,
		AActor* DamageCauser
	) override;

	virtual void OnDeath();

	// BeginPlay時の座標と回転に戻す
	void Respawn();

protected:
	TObjectPtr<UCapsuleComponent> m_pCapsuleComponent;

	// 最初の位置と回転を保存
	FVector m_sInitialLocation;
	FRotator m_sInitialRotation;
};
