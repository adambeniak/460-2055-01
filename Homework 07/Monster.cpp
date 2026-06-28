#include "Monster.h"

Monster::Monster(double HP, double baseDmg, string typMonstra) : Sprite(HP, baseDmg) 
{
    this->typMonstra = typMonstra;
}

void Monster::attack(Sprite* targetSprite) 
{
    cout << this->typMonstra << " se vrha na svuj cil!" << endl;
    
    double finalDmg = this->baseDamage * 1.5;
    bool targetAlive = targetSprite->getHit(finalDmg);
    
    if (!targetAlive)
    {
        cout << this->typMonstra << " zabil svuj cil!" << endl;
    }
}

void Monster::roar() 
{
    cout << this->typMonstra << " hrozive rve: RRRRRRRRAAAAAAAAAAAA!" << endl;
}