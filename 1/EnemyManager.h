
#pragma once

#include <vector>
#include <memory>
#include "Enemy.h"

using namespace std;

class EnemyManager
{
private:
    vector<unique_ptr<Enemy>> enemies;

public:
    // 敵を3体生成
    void CreateEnemies();

    // 敵一覧を表示
    void ShowEnemies();

    // 指定した敵を攻撃
    void AttackEnemy(int number);

    // 全滅確認
    bool IsAllDefeated();

    // ゲームクリア表示
    void ShowGameClear();
};
