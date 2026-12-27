#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "../Interface/DamageCauserInterface.h"
#include "HazardFloor.generated.h"


class URotatingMovementComponent;
class UStaticMeshComponent;

UCLASS()
class MINOGAMEACTION_API AHazardFloor
	: public AActor
	, public IDamageCauserInterface
{
	GENERATED_BODY()
public:
	AHazardFloor();
	~AHazardFloor();

	// IDamageCauserInterface
	// pReceiver:ダメージを受けるクラス
	void DamageProcess(AActor* pReceiver) override;


protected:

};

