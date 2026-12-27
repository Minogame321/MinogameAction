// EnemySpawner.cpp
#include "BaseCharacterSpawner.h"
#include "GameFramework/Character.h"
#include "../../AI/AIController/BaseAIController.h"
#include "../../Util/DebugUtil.h"

ABaseCharacterSpawner::ABaseCharacterSpawner()
{

}

void ABaseCharacterSpawner::BeginPlay()
{
    Super::BeginPlay();

    // スポーン対象クラスがない
    if (!m_pCharacterClass) {
        DebugUtil::Assert(false, "クラスがありません");
        return;
    }

    //重なってたら位置をずらして、それでもダメなら重なったまま必ず生成する
    FActorSpawnParameters Params; 
    Params.SpawnCollisionHandlingOverride = ESpawnActorCollisionHandlingMethod::AdjustIfPossibleButAlwaysSpawn;
    
    // 生成
    ACharacter* pCharacter = GetWorld()->SpawnActor<ACharacter>(
        m_pCharacterClass,
        GetActorLocation(),
        GetActorRotation(),
        Params
    );

    if (!pCharacter) {
        DebugUtil::Assert(false, "キャラが取れませんでした");
        return;
    }

    // Editorで設定しているコントローラーで
    pCharacter->SpawnDefaultController();

    // Controllerにルートを渡して巡回開始
    if (ABaseAIController* pAI = Cast<ABaseAIController>(pCharacter->GetController()))
    {
        pAI->SetAIRoute(m_pRoute);
    }
}