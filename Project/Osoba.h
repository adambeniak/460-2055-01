#pragma once
#include <string>

using namespace std;

class Osoba {

    protected:
        string jmeno;
        int vek;

    public:
        Osoba(string jmeno, int vek);
        virtual ~Osoba() {}
        virtual void vykonatCinnost() = 0;

};