#include "Let.h"

Let::Let(string destinace, Letadlo* letadlo) {
    this->destinace = destinace;
    this->letadlo = letadlo;
}

Let::~Let() {
    delete this->letadlo;
}

string Let::getDestinace() {
    return this->destinace;
}

Letadlo* Let::getLetadlo() {
    return this->letadlo;
}