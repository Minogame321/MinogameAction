#pragma once

#include "CoreMinimal.h"
#include "Animation/AnimInstance.h"
#include "MinogameAnimInstance.generated.h"

// Enhanced Input対応のアニメーション再生の土台
// 毎フレーム、所有キャラの状態（速度・空中・ダッシュ中）を変数に写すだけ。
// 実際の遷移（Idle/Walk/Dash/Jumpの切り替え）はAnimBPのステートマシン側で
// この変数を見て行う。
UCLASS()
class MINOGAMEACTION_API UMinogameAnimInstance : public UAnimInstance
{
	GENERATED_BODY()

public:
	virtual void NativeUpdateAnimation(float DeltaSeconds) override;

protected:
	// 地面に対する水平速度の大きさ（Idle/Walk/Dash判定用）
	UPROPERTY(BlueprintReadOnly, Category = "Anim")
	float GroundSpeed = 0.0f;

	// 動いているか（GroundSpeedがほぼ0でないか）
	UPROPERTY(BlueprintReadOnly, Category = "Anim")
	bool bShouldMove = false;

	// 空中（落下中）か。ジャンプアニメーションへの遷移条件
	UPROPERTY(BlueprintReadOnly, Category = "Anim")
	bool bIsFalling = false;

	// ダッシュ入力中か（PlayerCharacter側の状態を写す。Enemyでは常にfalse）
	UPROPERTY(BlueprintReadOnly, Category = "Anim")
	bool bIsDashing = false;
};
