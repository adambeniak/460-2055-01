#pragma once
#include "Sprite.h"
#include <string>

using namespace std;

class Hero : public Sprite
{
public:
    Hero(double HP, double baseDmg, string jmeno, double brneni);

    bool getHit(double dmg) override;
    void heal(double amount);

private:
    string jmeno;
    double brneni;
};