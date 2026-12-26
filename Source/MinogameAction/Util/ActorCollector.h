#pragma once

#include "CoreMinimal.h"

class AActor;
class APawn;

enum class EActorType
{
    E_TARGET_POINT,
    E_ACTOR_TYPE_INVALID
};

class CActorCollector
{
public:
    // コンストラクタ
    explicit CActorCollector(EActorType ActorType);

    // Locationに一番近いActorを取得
    AActor* CollectNearestActor(FVector Location);

    // レベル内の対象Actorを全て取得
    void CollectAllActors(TArray<AActor*>& ActorArray);

protected:
    EActorType m_eActorType = EActorType::E_ACTOR_TYPE_INVALID;
};