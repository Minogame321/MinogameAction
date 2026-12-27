#pragma once

#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "DamageCauserInterface.generated.h"

class AActor;

UINTERFACE(MinimalAPI)
// 触れたActorにダメージを与えるインターフェイス
class UDamageCauserInterface : public UInterface
{
	GENERATED_BODY()
};

class IDamageCauserInterface
{
	GENERATED_BODY()

public:
	virtual void DamageProcess(AActor* pReceiver) = 0;
};
