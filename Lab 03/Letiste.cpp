#include "Letiste.h"
#include <iostream>

using namespace std;

Letiste::Letiste(int kapacitaLetu) {
    this->kapacitaLetu = kapacitaLetu;
    this->lety = new Let*[kapacitaLetu];
    this->pocetLetu = 0;
}

Letiste::~Letiste() {
    for (int i = 0; i < this->pocetLetu; i++) {
        delete this->lety[i];
    }
    delete[] this->lety;
}

void Letiste::pridejLet(Let* let) {
    if (this->pocetLetu < this->kapacitaLetu) {
        this->lety[this->pocetLetu++] = let;
    }
}

void Letiste::vypisPasazeryDoDestinace(string hledanaDestinace) {

     cout << "Pasazeri do destinace " << hledanaDestinace << ":" << endl;

    for (int i = 0; i < this->pocetLetu; i++) {
        if (this->lety[i]->getDestinace() == hledanaDestinace) {
            Letadlo* letadlo = this->lety[i]->getLetadlo();
            for (int j = 0; j < letadlo->getPocetPasazeru(); j++) {
                cout << letadlo->getPasazer(j)->getCeleJmeno() << endl;
            }
        }
    }
}