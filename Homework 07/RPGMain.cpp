#include <iostream>
#include "Hero.h"
#include "Monster.h"

using namespace std;

int main()
{

    Hero* rytir = new Hero(100.0, 20.0, "Rytir", 5.0);
    Monster* skret = new Monster(80.0, 15.0, "Skret");

    skret->roar();
    cout << endl;

    skret->attack(rytir);
    cout << endl;

    rytir->heal(10.0);
    cout << endl;

    cout << "Rytir utoci zpet:" << endl;
    rytir->attack(skret);
    
    delete rytir;
    delete skret;

    return 0;
}