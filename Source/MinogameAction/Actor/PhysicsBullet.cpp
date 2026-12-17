#include "PhysicsBullet.h"

#include "Components/SphereComponent.h"
#include "Components/StaticMeshComponent.h"
#include "GameFramework/ProjectileMovementComponent.h"

APhysicsBullet::APhysicsBullet()
{
    PrimaryActorTick.bCanEverTick = false;

    // Collision
    if (m_pCollision) {
        m_pCollision = CreateDefaultSubobject<USphereComponent>(TEXT("Collision"));
        RootComponent = m_pCollision;
        m_pCollision->InitSphereRadius(20.0f);
        m_pCollision->SetCollisionProfileName(TEXT("BlockAll"));
    }

    // Mesh
    if (m_pMesh) {
        m_pMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Mesh"));
        m_pMesh->SetupAttachment(RootComponent);
        // Mesh自身の物理シミュレーションは無効
        m_pMesh->SetSimulatePhysics(false);
    }



    // Projectile Movement
    m_pProjectileMovement = CreateDefaultSubobject<UProjectileMovementComponent>(
        TEXT("ProjectileMovement")
    );
    if (m_pProjectileMovement) {
        // Projectileが移動させるものを登録
        m_pProjectileMovement->SetUpdatedComponent(m_pCollision);
        // 初速
        m_pProjectileMovement->InitialSpeed = 2.0f;
        //　最速
        m_pProjectileMovement->MaxSpeed = 200.0f;
        // 向きを移動方向にするか
        m_pProjectileMovement->bRotationFollowsVelocity = true;

        //重力倍率
        m_pProjectileMovement->ProjectileGravityScale = 1.0f;
    }


}

void APhysicsBullet::BeginPlay()
{
    Super::BeginPlay();

}