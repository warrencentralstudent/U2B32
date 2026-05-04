#include <iostream>
using namespace std;

int main() {
    int playerHP = 100;
    int monsterHP = 80;
    int playerDamage = 15;
    int monsterDamage = 12;
    int round = 1;
    int totalDamageDealt = 0;  // accumulator

    int playerMaxHP = 100;
    int monsterMaxHP = 80;

    cout << "=== MONSTER BATTLE ===" << endl;
    cout << endl;

    while (playerHP > 0 && monsterHP > 0) {


        cout << "--- Round " << round << " ---" << endl;

        Pattern:
          cout << "Player:  [";
        for (int i = 0; i < 10; i++) {
            if (i < playerHP / 10) {
                cout << "#";
            } else {
                cout << ".";
            }
        }
        cout << "]  " << playerHP << "/" << playerMaxHP << " HP" << endl;


        cout << "Monster:  [";
        for (int i = 0; i < 10; i++) {
            if (i < monsterHP / 10) {
                cout << "#";
            } else {
                cout << ".";
            }
        }
        cout << "]  " << monsterHP << "/" << monsterMaxHP << " HP" << endl;




        cout << endl;

        monsterHP -= playerDamage;
        totalDamageDealt += playerDamage;
        cout << "You strike the monster for " << playerDamage << " damage!" << endl;



        if (monsterHP <= 0) {
            cout << "The monster has been defeated!" << endl;
            break;
        }


        playerHP -= monsterDamage;
        cout << "The monster claws you for " << monsterDamage << " damage!" << endl;

        cout << endl;


        round++;
    }


    // ===========================================
    // SECTION 3: Battle results
    // ===========================================


    cout << endl;

    // Display winner
    if (playerHP > 0) {
        cout << "=== VICTORY! ===" << endl;
    } else {
        cout << "=== DEFEAT... ===" << endl;
    }

    // Display stats
    cout << "Rounds fought: " << round - 1 << endl;
    cout << "Player HP remaining: " << (playerHP > 0 ? playerHP : 0) << endl;
    cout << "Monster HP remaining: " << (monsterHP > 0 ? monsterHP : 0) << endl;
    cout << "Total damage dealt: " << totalDamageDealt << endl;

    return 0;
}