// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Bullet.generated.h"

UCLASS()
class MINOGAMEACTION_API ABullet : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	ABullet();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

	// 向いてる方向にfMoveAmoutだけ進む
	virtual void MoveStraight(float DeltaTime);

	// Called every frame
	virtual void Tick(float DeltaTime) override;

public:
	void SetColor(FLinearColor Color);

protected:
	float fMoveAmout = 650.0f;

};
