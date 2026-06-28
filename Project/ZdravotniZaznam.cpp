#include "ZdravotniZaznam.h"
#include <iostream>

using namespace std;

ZZaznam::ZZaznam(string alergie, bool leky) {
    this->alergie = alergie;
    this->leky = leky;
}

void ZZaznam::vypsat() {
    cout << " [Alergie: " << this->alergie << ", Léky: " << (this->leky ? "Ano" : "Ne") << "]";
}