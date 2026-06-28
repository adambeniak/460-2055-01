#include <iostream>
#include "character.h"

using namespace std;

int main() {
    Zbran* mec = new Zbran("Zelezny mec", 15);
    Stit* drevenyStit = new Stit("Dreveny stit", 5);
    Stit* zeleznyStit = new Stit("Zelezny stit", 12);

    Character* rytir = new Character("Rytir", 100, 10, mec, zeleznyStit);
    
    Character* skret = new Character("Skret", 80, 12);

    rytir->vypisInfo();
    skret->vypisInfo();

    rytir->utok(skret);
    
    skret->vzitStit(drevenyStit);
    
    skret->utok(rytir);
    rytir->utok(skret);
    rytir->utok(skret);
    rytir->utok(skret);

    delete rytir;
    delete skret;
    delete mec;
    delete drevenyStit;
    delete zeleznyStit;

    return 0;
}