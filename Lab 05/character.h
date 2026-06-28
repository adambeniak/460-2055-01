#pragma once
#include <string>

using namespace std;

struct Zbran {
    string jmeno;
    int poskozeniNavic;

    Zbran(string jmeno, int poskozeniNavic) {
        this->jmeno = jmeno;
        this->poskozeniNavic = poskozeniNavic;
    }
    
};

struct Stit {
    string jmeno;
    int braneniNavic;

    Stit(string jmeno, int braneniNavic) {
        this->jmeno = jmeno;
        this->braneniNavic = braneniNavic;
    }
};

class Character {

    public:
        Character(string jmeno, int zivoty, int poskozeniZakladni);
        Character(string jmeno, int zivoty, int poskozeniZakladni, Zbran* zbran, Stit* stit);

        ~Character();

        void vzitZbran(Zbran* zbran);
        void vzitStit(Stit* stit);

        void utok(Character* cíl);
        void datPoskozeni(int poskozeni);

        bool jeZivy();
        void vypisInfo();

    private:
        string jmeno;
        int zivoty;
        int poskozeniZakladni;

        Zbran* zbran;
        Stit* stit;

};