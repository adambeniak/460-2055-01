#include "Turnus.h"
#include "Administrace.h"
#include <iostream>

using namespace std;

Turnus::Turnus(string nazev) {
    this->nazev = nazev;
}

Turnus::~Turnus() {
    for (Osoba* o : this->ucastnici) delete o;
}

void Turnus::pridatCloveka(Osoba* osoba) {
    this->ucastnici.push_back(osoba);
    Administrace::pridatCloveka();
}

void Turnus::zahajit() {
    cout << "\n--- Turnus " << this->nazev << " začíná den ---" << endl;
    for (Osoba* o : this->ucastnici) {
        o->vykonatCinnost(); 
    }
}