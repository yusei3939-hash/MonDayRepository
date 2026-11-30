#include "Game.h"
#include <iostream>
using namespace std;

void Game::Start()
{
    cout << "===== ƒQ[ƒ€ŠJŽn =====" << endl;

    enemyManager.CreateEnemies();

    while (!enemyManager.IsAllDefeated())
    {
        enemyManager.ShowEnemies();

        int number;

        cout << "\nUŒ‚‚·‚é“G‚Ì”Ô†‚ð“ü—Í‚µ‚Ä‚­‚¾‚³‚¢F";
        cin >> number;

        if (cin.fail())
        {
            cin.clear();
            cin.ignore(10000, '\n');

            cout << "”Žš‚ð“ü—Í‚µ‚Ä‚­‚¾‚³‚¢B" << endl;
            continue;
        }

        enemyManager.AttackEnemy(number);
    }

    enemyManager.ShowGameClear();
}