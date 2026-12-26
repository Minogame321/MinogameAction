// AIRoute.h
#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "AIRoute.generated.h"

UCLASS(Blueprintable)
class AAIRoute : public AActor
{
    GENERATED_BODY()

public:
    AAIRoute();

    // レベルエディタでドラッグして順番に並べる
    UPROPERTY(EditInstanceOnly, Category = "Patrol")
    TArray<AActor*> m_apRoutePointArray;

    TArray<AActor*> GetRoutePointArray() { return m_apRoutePointArray; }
};