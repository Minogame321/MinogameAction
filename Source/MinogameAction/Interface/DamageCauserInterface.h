#pragma once
#include "DamageCauserInterface.generated.h"

UINTERFACE(MinimalAPI)
// 触れたActorにダメージを与えるインターフェイス
class UDamageCauserInterface : public UInterface
{
    GENERATED_BODY()
};

// 触れたActorにダメージを与えるインターフェイス
class IDamageCauserInterface
{
    GENERATED_BODY()

public:
    // ダメージ与える側が皆持ってるクラス
    virtual void DamageProcess(AActor* pReceiver) = 0;
};