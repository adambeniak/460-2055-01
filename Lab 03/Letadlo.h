#pragma once
#include "Pasazer.h"
#include <string>

using namespace std;

class Letadlo {

    public:
        Letadlo(string model, int kapacita);
        ~Letadlo();
        void pridejPasazera(string jmeno, string prijmeni);
        Pasazer* getPasazer(int index);
        int getPocetPasazeru();

    private:
        string model;
        int kapacita;
        Pasazer** pasazeri;
        int pocetPasazeru;
};