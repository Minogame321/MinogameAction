#include "PhysicsBullet.h"

#include "Components/SphereComponent.h"
#include "Components/StaticMeshComponent.h"
#include "GameFramework/ProjectileMovementComponent.h"

APhysicsBullet::APhysicsBullet()
{
    PrimaryActorTick.bCanEverTick = false;

    // Collision
    Collision = CreateDefaultSubobject<USphereComponent>(TEXT("Collision"));
    RootComponent = Collision;

    Collision->InitSphereRadius(20.0f);
    Collision->SetCollisionProfileName(TEXT("BlockAll"));

    // Mesh
    Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Mesh"));
    Mesh->SetupAttachment(RootComponent);

    // Mesh自身の物理シミュレーションは無効
    Mesh->SetSimulatePhysics(false);

    // Projectile Movement
    ProjectileMovement = CreateDefaultSubobject<UProjectileMovementComponent>(
        TEXT("ProjectileMovement")
    );
    if (ProjectileMovement) {
        ProjectileMovement->SetUpdatedComponent(Collision);

        ProjectileMovement->InitialSpeed = 200.0f;
        ProjectileMovement->MaxSpeed = 200.0f;
        ProjectileMovement->bRotationFollowsVelocity = true;
        ProjectileMovement->ProjectileGravityScale = 1.0f;
    }


}

void APhysicsBullet::BeginPlay()
{
    Super::BeginPlay();

}