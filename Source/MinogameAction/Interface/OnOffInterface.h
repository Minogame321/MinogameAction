#pragma once
#include "OnOffInterface.generated.h"


UINTERFACE(MinimalAPI)
// 触れたActorにダメージを与えるインターフェイス
class UOnOffInterface : public UInterface
{
    GENERATED_BODY()
};


class IOnOffInterface
{
    GENERATED_BODY()


public:
    // ダメージ与える側が皆持ってるクラス
    virtual void ChangeFlag() = 0;
};