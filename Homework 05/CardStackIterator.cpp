#include "CardStackIterator.h"

CardStackIterator::CardStackIterator(Card** pole, int pocetKaret) {
    this->pole = pole;
    this->pocetKaret = pocetKaret;
    this->aktualniIndex = pocetKaret - 1;
}

bool CardStackIterator::hasNext() {
    return this->aktualniIndex >= 0;
}

Card* CardStackIterator::Next() {
    if (this->hasNext()) {
        Card* karta = this->pole[this->aktualniIndex];
        this->aktualniIndex--;
        return karta;
    }
    return nullptr;
}