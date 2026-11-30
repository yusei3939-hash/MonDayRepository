
#pragma once

#include <string>
using namespace std;

class Enemy
{
private:
    string name;
    int hp;

public:
    // コンストラクタ
    Enemy(string enemyName, int enemyHp);

    // デストラクタ
    ~Enemy();

    // 敵の情報を表示
    void ShowStatus();

    // ダメージ処理
    void TakeDamage(int damage);

    // HP取得
    int GetHP();
};
