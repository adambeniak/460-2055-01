#include "Dite.h"
#include <iostream>

using namespace std;

Dite::Dite(string jmeno, int vek, string alergie, bool leky) 
    : Osoba(jmeno, vek), zaznam(alergie, leky) {}

void Dite::vykonatCinnost() {
    cout << "Dítě " << this->jmeno << " (vek " << this->vek << ") si hraje.";
    this->zaznam.vypsat();
    cout << endl;
}