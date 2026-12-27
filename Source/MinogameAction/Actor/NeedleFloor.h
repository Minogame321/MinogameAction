#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "../Interface/DamageCauserInterface.h"
#include "Kismet/GameplayStatics.h"
#include "NeedleFloor.generated.h"


class URotatingMovementComponent;
class UStaticMeshComponent;

UCLASS()
class MINOGAMEACTION_API ANeedleFloor 
	: public AActor
	, public IDamageCauserInterface
{
	GENERATED_BODY()
public:
	ANeedleFloor();
	~ANeedleFloor();

	// IDamageCauserInterface
	// pReceiver:ダメージを受けるクラス
	void DamageProcess(AActor* pReceiver) override;


protected:

};

