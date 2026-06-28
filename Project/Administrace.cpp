#include "Administrace.h"
#include <iostream>

using namespace std;

int Administrace::celkovypocet = 0;

void Administrace::pridatCloveka() {
    Administrace::celkovypocet++;
}

void Administrace::Statistika() {
    cout << "--- Administrace | Aktualní počet lidí v táboře je " << Administrace::celkovypocet << " ---" << endl;
}