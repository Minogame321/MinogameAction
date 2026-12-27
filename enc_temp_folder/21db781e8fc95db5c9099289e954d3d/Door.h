// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "../Interface/SwitchableInterface.h"
#include "Door.generated.h"

class UTimelineComponent;
UCLASS()
class MINOGAMEACTION_API ADoor 
	: public AActor
	, public ISwitchableInterface
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	ADoor();

protected:
	UPROPERTY()
	TObjectPtr<UTimelineComponent> m_pTimeLine;
	UPROPERTY(EditAnywhere, Category = "Timeline")
	TObjectPtr<UCurveFloat> m_pDoorCoordinationCurve = nullptr;

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

	virtual void Tick(float DeltaTime) override;

	UFUNCTION()
	// fValueはCurveから0～1の移動率がくる。
	void MoveDoor(float fRatio);


	// ISwitchableInterface
	void OnSwitchChanged(bool bSwitchOn) override;
	bool IsSwitching() override;


protected:
	TObjectPtr<UStaticMeshComponent> m_pLeftDoor = nullptr;
	TObjectPtr<UStaticMeshComponent> m_pRightDoor = nullptr;

	UPROPERTY(EditAnywhere, Category = "MoveAmount")
	float m_fDoorMoveAmount = 20.f;
	bool m_bOpen = false;// ドアの開閉状況
	bool m_bWasPlaying = false;// アニメーション再生中か

};
