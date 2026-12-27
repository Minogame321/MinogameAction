// AIRoute.h
#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "AIRoute.generated.h"

// ナビメッシュで動くNPCの動きの経由地点を持つクラス
UCLASS(Blueprintable)
class AAIRoute : public AActor
{
    GENERATED_BODY()

public:
    AAIRoute();

    // レベルエディタでドラッグして順番に並べる
    UPROPERTY(EditInstanceOnly, Category = "Patrol")
    TArray<AActor*> m_apRoutePointArray = TArray<AActor*>();


    TArray<AActor*> GetRoutePointArray() { return m_apRoutePointArray; }

    // m_apRoutePointArray[nIndex]を返す
    AActor* pGetTargetPoint(int nIndex);

    // m_apRoutePointArrayのサイズを返す
    int GetArrayNum();

};