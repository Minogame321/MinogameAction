#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "../Interface/OnOffInterface.h"
#include "FloorSwitch.generated.h"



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
	void ChangeFlag() override;
	void ChangeColor();



protected:
	bool m_bFlag = false;

};

