#pragma once
#include "Sprite.h"
#include <string>

using namespace std;

class Monster : public Sprite
{
public:
    Monster(double HP, double baseDmg, string typMonstra);

    void attack(Sprite* targetSprite) override;
    void roar();

private:
    string typMonstra;
};