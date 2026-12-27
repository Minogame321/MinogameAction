#include "ComponentCollector.h"
#include "DebugUtil.h"
#include "Components/SceneComponent.h"

CComponentCollector::CComponentCollector()
{
}

CComponentCollector::~CComponentCollector()
{
}

USceneComponent* CComponentCollector::FindComponent(AActor* pActor, FString strName)
{
	if (!pActor) {
		DebugUtil::Assert(false, "Actorがいません");
		return nullptr;
	}

	// コンポーネント名で探す
    TArray<USceneComponent*> apComponents;
    pActor->GetComponents<USceneComponent>(apComponents);
    for (USceneComponent* pComp : apComponents) {
        if (pComp->GetName() == strName) {
            return pComp;
        }
    }

    return nullptr;
}