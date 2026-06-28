#include "Aktivita.h"
#include <iostream>

using namespace std;

Aktivita::Aktivita(string nazev) {
    this->nazev = nazev;
}

void Aktivita::zahajit(string cas) {
    cout << "Aktivita '" << this->nazev << "' začíná v " << cas << "." << endl;
}

void Aktivita::zahajit(string cas, string misto) {
    cout << "Aktivita '" << this->nazev << "' začíná v " << cas << " na místě: " << misto << "." << endl;
}