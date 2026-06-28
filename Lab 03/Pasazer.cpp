#include "Pasazer.h"

Pasazer::Pasazer(string jmeno, string prijmeni) {
    this->jmeno = jmeno;
    this->prijmeni = prijmeni;
}

string Pasazer::getCeleJmeno() {
    return jmeno + " " + prijmeni;
}