// Fill out your copyright notice in the Description page of Project Settings.


#include "Bullet.h"
#include "Materials/MaterialInterface.h"

// Sets default values
ABullet::ABullet()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void ABullet::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void ABullet::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	// まっすぐ動く
	MoveStraight(DeltaTime);
}

// 向いてる方向にfMoveAmoutだけ進む
void ABullet::MoveStraight(float DeltaTime)
{
	FVector sLocation = GetActorLocation();
	FVector sVelocity = GetActorForwardVector() * fMoveAmout;
	sLocation += sVelocity * DeltaTime;

	SetActorLocation(sLocation);
}

void ABullet::SetColor(FLinearColor Color)
{
	UStaticMeshComponent* pSMComp = FindComponentByClass<UStaticMeshComponent>();
	if (!pSMComp) {
		return;
	}
	UMaterialInstanceDynamic* pMaterial = pSMComp->CreateAndSetMaterialInstanceDynamic(0);
	if (!pMaterial) {
		return;
	}
	pMaterial->SetVectorParameterValue(TEXT("Color"), Color);
}
