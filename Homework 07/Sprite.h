#pragma once
#include <iostream>

class Sprite
{
public:
	Sprite(double HP, double baseDmg);
	virtual ~Sprite();
    
	virtual bool getHit(double dmg);
	virtual void attack(Sprite* targetSprite);
	bool isAlive();

protected:
	double HP;
	double baseDamage;
};