#pragma once
#include "Let.h"
#include <string>

using namespace std;

class Letiste {

    public:
        Letiste(int kapacitaLetu);
        ~Letiste();

        void pridejLet(Let* let);
        void vypisPasazeryDoDestinace(string hledanaDestinace);
    
    private:
        Let** lety;
        int kapacitaLetu;
        int pocetLetu;
};