#pragma once
#include "Card.h"

using namespace std;

class CardStack {
    public:
        CardStack();
        ~CardStack();

        void push(Card* karta);
        Card* pop();
        Card* peek();

        void Shuffle();

        static CardStack* createSevenToAceDeck();

        Card** getPole();
        int getPocetKaret();

    private:
        Card** pole;
        int kapacita;
        int pocetKaret;
};