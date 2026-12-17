// Fill out your copyright notice in the Description page of Project Settings.


#include "Tullet.h"
#include "Components/StaticMeshComponent.h"
#include "GameFramework/RotatingMovementComponent.h"

// Sets default values
ATullet::ATullet()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

    // RotatingComponent
    m_pRotatingComponent = CreateDefaultSubobject<URotatingMovementComponent>(
        TEXT("RotatingMovement")
    );


}

// Called when the game starts or when spawned
void ATullet::BeginPlay()
{
	Super::BeginPlay();

    TArray<UStaticMeshComponent*> MeshComponents;
    GetComponents<UStaticMeshComponent>(MeshComponents);
    for (UStaticMeshComponent* Mesh : MeshComponents) {
        if (Mesh->GetName() == TEXT("TulletBarrel")) {
            m_pSMTulletBullet = static_cast<TObjectPtr<UStaticMeshComponent>>(Mesh);
            break;
        }
    }

    // Rotating Movement Componentを追加
    if (m_pRotatingComponent && m_pSMTulletBullet) {

        // 回転対象を登録
        m_pRotatingComponent->SetUpdatedComponent(m_pSMTulletBullet);

        // 回転速度（度/秒）
        m_pRotatingComponent->RotationRate = FRotator(0.0f, 0.0f, 90.0f);

        // 回転の中心
        m_pRotatingComponent->PivotTranslation = FVector::ZeroVector;
    }


}

// Called every frame
void ATullet::Tick(float DeltaTime)
{

	FRotator CurrentRotation = GetActorRotation();

}

