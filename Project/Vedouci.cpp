#include "Vedouci.h"
#include <iostream>

using namespace std;

Vedouci::Vedouci(string jmeno, int vek, string oddil) : Osoba(jmeno, vek) {
    this->oddil = oddil;
}

void Vedouci::vykonatCinnost() {
    cout << "Vedoucí " << this->jmeno << " organizuje program pro oddíl " << this->oddil << "." << endl;
}