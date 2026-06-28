#pragma once
#include <string>

using namespace std;

struct Card {
    string barva;
    string cislo;

    Card(string barva, string cislo) {
        this->barva = barva;
        this->cislo = cislo;
    }
};