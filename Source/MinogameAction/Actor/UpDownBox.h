#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "../Interface/OnOffInterface.h"
#include "UpDownBox.generated.h"

class ISwitchableInterface;

// プレイヤに押されたら、上下するブロック
UCLASS()
class MINOGAMEACTION_API AUpDownBox
	: public AActor
	, public IOnOffInterface
{
	GENERATED_BODY()
public:
	AUpDownBox();
	~AUpDownBox();



	// IDamageCauserInterface
	// pReceiver:ダメージを受けるクラス
	void OnPushed() override;

	void BeginPlay() override;
	virtual void Tick(float DeltaTime) override;



protected:
	UPROPERTY(EditAnywhere, Category = "TargetActor")
	TObjectPtr<AActor> m_pTargetActor = nullptr;

	FVector m_sStartLocation;
	FVector m_sTargetLocation;
	float m_fAlpha = 0.f;
	float m_fMoveDuration = 2.0f; // 何秒で着くか
	bool m_bMoving = false;
	bool m_bUp = true;
};

