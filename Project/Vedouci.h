#include "Osoba.h"

using namespace std;

class Vedouci : public Osoba {

    private:
        string oddil;

    public:
        Vedouci(string jmeno, int vek, string oddil);
        void vykonatCinnost() override;

};