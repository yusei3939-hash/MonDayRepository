
#include "EnemyManager.h"
#include <iostream>
using namespace std;

// “G‚ğ3‘Ì¶¬
void EnemyManager::CreateEnemies()
{
    enemies.push_back(make_unique<Enemy>("ƒXƒ‰ƒCƒ€", 30));
    enemies.push_back(make_unique<Enemy>("ƒSƒuƒŠƒ“", 50));
    enemies.push_back(make_unique<Enemy>("ƒhƒ‰ƒSƒ“", 100));
}

// “Gˆê——‚ğ•\¦
void EnemyManager::ShowEnemies()
{
    cout << "\n===== “Gˆê—— =====" << endl;

    for (int i = 0; i < enemies.size(); i++)
    {
        cout << i + 1 << ". ";
        enemies[i]->ShowStatus();
    }

    cout << "==================" << endl;
}

// w’è‚µ‚½“G‚ğUŒ‚
void EnemyManager::AttackEnemy(int number)
{
    if (number < 1 || number > enemies.size())
    {
        cout << "³‚µ‚¢”Ô†‚ğ“ü—Í‚µ‚Ä‚­‚¾‚³‚¢B" << endl;
        return;
    }

    // “G‚É30ƒ_ƒ[ƒW
    enemies[number - 1]->TakeDamage(30);

    // HP‚ª0‚È‚çíœ
    if (enemies[number - 1]->GetHP() <= 0)
    {
        cout << "“G‚ğŒ‚”j‚µ‚½I" << endl;

        enemies.erase(enemies.begin() + number - 1);
    }
}

// ‘S–ÅŠm”F
bool EnemyManager::IsAllDefeated()
{
    return enemies.empty();
}

// ƒQ[ƒ€ƒNƒŠƒA•\¦
void EnemyManager::ShowGameClear()
{
    cout << "\nš GAME CLEAR! š" << endl;
    cout << "‚·‚×‚Ä‚Ì“G‚ğ“|‚µ‚Ü‚µ‚½I" << endl;
}
