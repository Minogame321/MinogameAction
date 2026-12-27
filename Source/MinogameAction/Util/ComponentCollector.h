#pragma once

#include "CoreMinimal.h"

class AActor;
class USceneComponent;

class CComponentCollector
{
public:
	CComponentCollector();
	~CComponentCollector();

	USceneComponent* FindComponent(AActor* pActor, FString strName);
private:

};

