#include <iostream>
#include "CardStack.h"
#include "CardStackIterator.h"

using namespace std;

int main() {
    CardStack* balicek = CardStack::createSevenToAceDeck();

    balicek->Shuffle();

    CardStackIterator* iterator = new CardStackIterator(balicek->getPole(), balicek->getPocetKaret());

    cout << "Zamichany balicek:" << endl;
    
    while (iterator->hasNext()) {
        Card* karta = iterator->Next();
        cout << karta->barva << " " << karta->cislo << endl;
    }

    delete iterator;
    delete balicek;

    return 0;
}