#include "Letadlo.h"

Letadlo::Letadlo(string model, int kapacita) {
    this->model = model;
    this->kapacita = kapacita;
    this->pasazeri = new Pasazer*[kapacita];
    this->pocetPasazeru = 0;
}

Letadlo::~Letadlo() {
    for (int i = 0; i < this->pocetPasazeru; i++) {
        delete this->pasazeri[i];
    }
    delete[] this->pasazeri;
}

void Letadlo::pridejPasazera(string jmeno, string prijmeni) {
    if (this->pocetPasazeru < this->kapacita) {
        this->pasazeri[this->pocetPasazeru++] = new Pasazer(jmeno, prijmeni);
    }
}

Pasazer* Letadlo::getPasazer(int index) {
    if (index >= 0 && index < this->pocetPasazeru) {
        return this->pasazeri[index];
    }
    return nullptr;
}

int Letadlo::getPocetPasazeru() {
    return this->pocetPasazeru;
}