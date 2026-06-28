#include "Osoba.h"
#include "ZdravotniZaznam.h"

using namespace std;

class Dite : public Osoba {

    private:
        ZZaznam zaznam;

    public:
        Dite(std::string jmeno, int vek, string alergie, bool leky);
        void vykonatCinnost() override;

};