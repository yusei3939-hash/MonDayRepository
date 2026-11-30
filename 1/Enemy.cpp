
#include "Enemy.h"
#include <iostream>
using namespace std;

// コンストラクタ
Enemy::Enemy(string enemyName, int enemyHp)
{
    name = enemyName;
    hp = enemyHp;

    cout << name << " が出現した！" << endl;
}

// デストラクタ
Enemy::~Enemy()
{
    cout << name << " が破棄された。" << endl;
}

// 敵の情報を表示
void Enemy::ShowStatus()
{
    cout << "名前：" << name
        << " HP：" << hp << endl;
}

// ダメージ処理
void Enemy::TakeDamage(int damage)
{
    hp -= damage;

    if (hp <= 0)
    {
        hp = 0;
    }

    cout << name << " に "
        << damage << " ダメージ！" << endl;

    cout << "残りHP：" << hp << endl;
}

// HP取得
int Enemy::GetHP()
{
    return hp;
}
