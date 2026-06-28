#include <iostream>
#include "character.h"

Character::Character(string jmeno, int zivoty, int poskozeniZakladni) {
    this->jmeno = jmeno;
    this->zivoty = zivoty;
    this->poskozeniZakladni = poskozeniZakladni;

    this->zbran = nullptr;
    this->stit = nullptr;
}

Character::Character(string jmeno, int zivoty, int poskozeniZakladni, Zbran* zbran, Stit* stit) {
    this->jmeno = jmeno;
    this->zivoty = zivoty;
    this->poskozeniZakladni = poskozeniZakladni;

    this->zbran = zbran;
    this->stit = stit;

}

Character::~Character() {
}

void Character::vzitZbran(Zbran* zbran) {
    this->zbran = zbran;
    cout << jmeno << " vzal zbran " << zbran->jmeno << endl;
}

void Character::vzitStit(Stit* stit) {
    this->stit = stit;
    cout << jmeno << " vzal stit " << stit->jmeno << endl;
}

void Character::utok(Character* cil) {
    if (!this->jeZivy()) {
        cout << jmeno << " je mrtvy a nemuze utocit." << endl;
        return;
    }

    int celkovePoskozeni = this->poskozeniZakladni;
    if (this->zbran != nullptr) {
        celkovePoskozeni += this->zbran->poskozeniNavic;
    }

    cout << jmeno << " utoci na " << cil->jmeno << " a dela " << celkovePoskozeni << " poskozeni." << endl;

    cil->datPoskozeni(celkovePoskozeni);


}

void Character::datPoskozeni(int poskozeni) {
    int celkoveBraneni = 0;
    if (this->stit != nullptr) {
        celkoveBraneni += this->stit->braneniNavic;
    }

    int skutecnePoskozeni = poskozeni - celkoveBraneni;
    if (skutecnePoskozeni < 0) {
        skutecnePoskozeni = 0;
    }

    this->zivoty -= skutecnePoskozeni;

    cout << jmeno << " dostal " << skutecnePoskozeni << " poskozeni. Zivoty: " << zivoty << endl;

    if (this->zivoty <= 0) {
        cout << jmeno << " umrel." << endl;
    }
}

bool Character::jeZivy() {
    return this->zivoty > 0;
}

void Character::vypisInfo() {
    cout << "--- Stav: " << this->jmeno << " ---" << endl;
    cout << "Zivoty: " << this->zivoty << endl;
    cout << "Zakladni poskozeni: " << this->poskozeniZakladni << endl;
    cout << "Zbran: " << (this->zbran ? this->zbran->jmeno : "Zadna") << endl;
    cout << "Stit: " << (this->stit ? this->stit->jmeno : "Zadny") << endl;
    cout << "-----------------------" << endl;
}