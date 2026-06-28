#pragma once
#include "Card.h"

class CardStackIterator {
    public:
        CardStackIterator(Card** pole, int pocetKaret);
        
        bool hasNext();
        Card* Next();

    private:
        Card** pole;
        int pocetKaret;
        int aktualniIndex;
};