#include "ActorCollector.h"

#include "Kismet/GameplayStatics.h"
#include "GameFramework/Actor.h"
#include "GameFramework/Pawn.h"
#include "Engine/World.h"
#include "Engine/TargetPoint.h"

// コンストラクタ
CActorCollector::CActorCollector(EActorType ActorType)
    : m_eActorType(ActorType)
{
}

// 最も近いActorを取得
AActor* CActorCollector::CollectNearestActor(FVector Location)
{
    TArray<AActor*> apAllActors;
    CollectAllActors(apAllActors);

    if (apAllActors.Num() == 0) {
        return nullptr;
    }

    // 一番近いActorを探す
    AActor* pNearestActor = nullptr;
    float fMinDistance = FLT_MAX;

    for (AActor* pActor : apAllActors)
    {
        if (!pActor) {
            continue;
        }

        float fDistance = FVector::DistSquared(
            Location,
            pActor->GetActorLocation()
        );

        if (fDistance < fMinDistance)
        {
            fMinDistance = fDistance;
            pNearestActor = pActor;
        }
    }

    return pNearestActor;
}

// m_eActorTypeに対応する対象Actorを全て取得
void CActorCollector::CollectAllActors(TArray<AActor*>& ActorArray)
{
    switch (m_eActorType)
    {
    case EActorType::E_TARGET_POINT:
        UGameplayStatics::GetAllActorsOfClass(
            GWorld,
            ATargetPoint::StaticClass(),
            ActorArray
        );
        break;

    default:
        break;
    }
}