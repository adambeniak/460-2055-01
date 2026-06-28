#pragma once
#include <string>

using namespace std;

class Pasazer {

    public:
        Pasazer(string jmeno, string prijmeni);
        string getCeleJmeno();

    private:
        string jmeno;
        string prijmeni;

};