#pragma once
#include "DamageCauserInterface.generated.h"

UINTERFACE(MinimalAPI)
class UDamageCauserInterface : public UInterface
{
    GENERATED_BODY()
};

class IDamageCauserInterface
{
    GENERATED_BODY()

public:
    // ダメージ与える側が皆持ってるクラス
    virtual void DamageProcess(AActor* pReceiver) = 0;
};