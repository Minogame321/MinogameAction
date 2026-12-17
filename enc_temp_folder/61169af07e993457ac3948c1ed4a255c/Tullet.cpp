// Fill out your copyright notice in the Description page of Project Settings.


#include "Tullet.h"
#include "Components/StaticMeshComponent.h"
#include "GameFramework/RotatingMovementComponent.h"

// Sets default values
ATullet::ATullet()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;



    m_pRotatingComponent = CreateDefaultSubobject<URotatingMovementComponent>(
        TEXT("RotatingMovement")
    );

    UE_LOG(LogTemp, Warning, TEXT("Constructor: %s"),
        m_pRotatingComponent ? TEXT("Valid") : TEXT("Null"));

}

// Called when the game starts or when spawned
void ATullet::BeginPlay()
{
	Super::BeginPlay();

    UE_LOG(LogTemp, Warning, TEXT("Constructor: %s"),
        m_pRotatingComponent ? TEXT("Valid") : TEXT("Null"));


    TArray<UStaticMeshComponent*> MeshComponents;
    GetComponents<UStaticMeshComponent>(MeshComponents);
    for (UStaticMeshComponent* Mesh : MeshComponents) {
        if (Mesh->GetFName() == TEXT("TulletBullet")) {// ここを通らない...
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
	Super::Tick(DeltaTime);

	FRotator CurrentRotation = GetActorRotation();

}

