#include "Hero.h"

Hero::Hero(double HP, double baseDmg, string jmeno, double brneni) : Sprite(HP, baseDmg) 
{
    this->jmeno = jmeno;
    this->brneni = brneni;
}

bool Hero::getHit(double dmg) 
{
    double skutecnePoskozeni = dmg - this->brneni;
    if (skutecnePoskozeni < 0) {
        skutecnePoskozeni = 0;
    }

    this->HP -= skutecnePoskozeni;
    cout << "Hrdina " << this->jmeno << " dostal zasah za " << skutecnePoskozeni << " poskozeni. (Brneni zablokovalo " << this->brneni << ")" << endl;

    return this->isAlive();
}

void Hero::heal(double amount) 
{
    this->HP += amount;
    cout << "Hrdina " << this->jmeno << " pouzil lektvar a vylecil se o " << amount << " HP. (Aktualni HP: " << this->HP << ")" << endl;
}