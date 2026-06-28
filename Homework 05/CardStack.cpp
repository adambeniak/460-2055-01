#include <iostream>
#include <sstream>
#include <vector>
#include <random>
#include "CardStack.h"

vector<string> simple_tokenizer(string s) {
    vector<string> tokens;
    stringstream ss(s);
    string word;
    while (ss >> word) {
        tokens.push_back(word);
    }
    return tokens;
}

CardStack::CardStack() {
    this->kapacita = 10;
    this->pocetKaret = 0;
    this->pole = new Card*[this->kapacita];
}

CardStack::~CardStack() {
    for (int i = 0; i < this->pocetKaret; i++) {
        delete this->pole[i];
    }
    delete[] this->pole;
}

void CardStack::push(Card* karta) {
    if (this->pocetKaret >= this->kapacita) {
        int novaKapacita = this->kapacita * 2;
        Card** novePole = new Card*[novaKapacita];
        
        for (int i = 0; i < this->pocetKaret; i++) {
            novePole[i] = this->pole[i];
        }
        
        delete[] this->pole;
        this->pole = novePole;
        this->kapacita = novaKapacita;
    }
    
    this->pole[this->pocetKaret] = karta;
    this->pocetKaret++;
}

Card* CardStack::pop() {
    if (this->pocetKaret == 0) {
        return nullptr;
    }
    this->pocetKaret--;
    return this->pole[this->pocetKaret];
}

Card* CardStack::peek() {
    if (this->pocetKaret == 0) {
        return nullptr;
    }
    return this->pole[this->pocetKaret - 1];
}

void CardStack::Shuffle() {
    if (this->pocetKaret <= 1) {
        return;
    }

    random_device rd; 
    mt19937 gen(rd()); 

    for (int i = this->pocetKaret - 1; i > 0; --i) {
        uniform_int_distribution<> distr(0, i);
        int j = distr(gen);
        
        Card* temp = this->pole[i];
        this->pole[i] = this->pole[j];
        this->pole[j] = temp;
    }
}

CardStack* CardStack::createSevenToAceDeck() {
    CardStack* deck = new CardStack();
    
    string barvyText = "Srdce Kary Piky Krize";
    string cislaText = "7 8 9 10 J Q K A";

    vector<string> barvy = simple_tokenizer(barvyText);
    vector<string> cisla = simple_tokenizer(cislaText);

    for (size_t i = 0; i < barvy.size(); i++) {
        for (size_t j = 0; j < cisla.size(); j++) {
            deck->push(new Card(barvy[i], cisla[j]));
        }
    }

    return deck;
}

Card** CardStack::getPole() {
    return this->pole;
}

int CardStack::getPocetKaret() {
    return this->pocetKaret;
}