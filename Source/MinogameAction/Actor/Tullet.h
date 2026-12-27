// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "GameFramework/RotatingMovementComponent.h"
#include "Math/Color.h"
#include "Tullet.generated.h"

class URotatingMovementComponent;
class UStaticMeshComponent;
class UTimelineComponent;
class UCurveFloat;
class ABullet;

UCLASS()
class MINOGAMEACTION_API ATullet : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	ATullet();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;
	virtual void EndPlay(const EEndPlayReason::Type EndPlayReason) override;


public:	

	// m_pTimelineによって走るTick,タイムラインの値を随時読み取る
	UFUNCTION()
	void TimeLineTick(float fValue);

	UFUNCTION()
	void TimeLineColorTick(FLinearColor Color);

protected:
	// 弾発射処理、行って以上のBarrel速度で発射
	UFUNCTION()
	void GenerateBullet();

protected:

	UPROPERTY(VisibleAnywhere)
	TObjectPtr<UStaticMeshComponent> m_pSMTulletBarrel;

	UPROPERTY()
	TObjectPtr<UTimelineComponent> m_pTimeline;

	UPROPERTY(EditAnywhere, Category = "Timeline")
	TObjectPtr<UCurveFloat> m_pBarretSppedCurve = nullptr;
	UPROPERTY(EditAnywhere, Category = "Timeline")
	TObjectPtr<UCurveLinearColor> m_pBulletColorCurve = nullptr;

	// 生成する弾クラス
	UPROPERTY(EditAnywhere, Category = "SpawnBullet")
	TSubclassOf<ABullet> m_pBulletClass;

protected:
	FLinearColor m_sBulletColor = FLinearColor(0,0,0,0);
	float m_fBulletSpeed = 0.f;
	FTimerHandle m_sTimerHandle;

};
