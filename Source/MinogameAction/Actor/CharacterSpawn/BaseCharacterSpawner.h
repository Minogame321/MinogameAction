#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "BaseCharacterSpawner.generated.h"

class AAIRoute;
class ACharacter;

UCLASS(Blueprintable)
class ABaseCharacterSpawner : public AActor
{
    GENERATED_BODY()
public:
    ABaseCharacterSpawner();
    virtual void BeginPlay() override;

protected:
    // 生成する敵クラス（BP_Enemyを指定）
    UPROPERTY(EditInstanceOnly, Category = "Spawn")
    TSubclassOf<ACharacter> m_pCharacterClass;

    // この敵に割り当てる巡回ルート
    UPROPERTY(EditInstanceOnly, Category = "Spawn")
    AAIRoute* m_pRoute = nullptr;
};
