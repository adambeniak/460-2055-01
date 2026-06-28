#include <vector>
#include <string>
#include "Osoba.h"

using namespace std;

class Turnus {

    private:
        string nazev;
        vector<Osoba*> ucastnici;
        
    public:
        Turnus(string nazev);
        ~Turnus();
        void pridatCloveka(Osoba* osoba);
        void zahajit();

};