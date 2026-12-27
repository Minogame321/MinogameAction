#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "../Interface/OnOffInterface.h"
#include "FloorSwitch.generated.h"

class ISwitchableInterface;

UCLASS()
class MINOGAMEACTION_API AFloorSwitch
	: public AActor
	, public IOnOffInterface
{
	GENERATED_BODY()
public:
	AFloorSwitch();
	~AFloorSwitch();



	// IDamageCauserInterface
	// pReceiver:ダメージを受けるクラス
	void OnPushed() override;

	void ChangeFlag();

	void ChangeFlagAndSwitchableActor(ISwitchableInterface* pTargetSwitchableActor);

	void ChangeColor();



protected:
	UPROPERTY(EditAnywhere, Category = "TargetActor")
	TObjectPtr<AActor> m_pTargetActor = nullptr;

	bool m_bFlag = false;

};

