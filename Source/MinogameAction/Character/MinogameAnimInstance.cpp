#include "MinogameAnimInstance.h"
#include "BaseCharacter.h"
#include "PlayerCharacter.h"
#include "GameFramework/CharacterMovementComponent.h"

void UMinogameAnimInstance::NativeUpdateAnimation(float DeltaSeconds)
{
	Super::NativeUpdateAnimation(DeltaSeconds);

	ABaseCharacter* pOwner = Cast<ABaseCharacter>(TryGetPawnOwner());
	if (!pOwner) {
		return;
	}

	// 水平方向の速度だけ見る（落下速度でWalk判定がブレないように）
	GroundSpeed = pOwner->GetVelocity().Size2D();
	bShouldMove = GroundSpeed > 10.0f;

	if (UCharacterMovementComponent* pMovement = pOwner->GetCharacterMovement()) {
		bIsFalling = pMovement->IsFalling();
	}

	// ダッシュ状態はPlayerだけが持つ。Enemy等ではfalseのまま
	if (APlayerCharacter* pPlayer = Cast<APlayerCharacter>(pOwner)) {
		bIsDashing = pPlayer->IsDashing();
	}
	else {
		bIsDashing = false;
	}
}
