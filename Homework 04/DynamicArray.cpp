#include <iostream>
#include "DynamicArray.h"

DynamicArray::DynamicArray() {
    this->delkaPole = DynamicArray::defaultSize;
    this->pocetPrvku = 0;
    this->pole = new int[this->delkaPole];
}

DynamicArray::DynamicArray(int n) {
    this->delkaPole = n;
    this->pocetPrvku = 0;
    this->pole = new int[this->delkaPole];
}

DynamicArray::DynamicArray(int* arr, int length) {
    this->delkaPole = length * 2;
    this->pocetPrvku = length;
    this->pole = new int[this->delkaPole];

    for (int i = 0; i < length; i++) {
        this->pole[i] = arr[i];
    }
}

DynamicArray::~DynamicArray() {
    delete[] this->pole;
}

int DynamicArray::getAt(int index) {
    return this->pole[index];
}

void DynamicArray::setAt(int index, int value) {
    this->pole[index] = value;
}

void DynamicArray::Add(int number) {
    if (this->pocetPrvku >= this->delkaPole) {
        int novaDelka = this->delkaPole * 2;
        if (novaDelka == 0) {
            novaDelka = 1;
        }

        int* novePole = new int[novaDelka];
        
        for (int i = 0; i < this->pocetPrvku; i++) {
            novePole[i] = this->pole[i];
        }

        delete[] this->pole;
        this->pole = novePole;
        this->delkaPole = novaDelka;
    }

    this->pole[this->pocetPrvku] = number;
    this->pocetPrvku++;
}

int DynamicArray::removeAt(unsigned int index) {
    if (index >= this->pocetPrvku) {
        return -1;
    }

    int smazanyPrvek = this->pole[index];

    for (unsigned int i = index; i < this->pocetPrvku - 1; i++) {
        this->pole[i] = this->pole[i + 1];
    }
    this->pocetPrvku--;

    return smazanyPrvek;
}

void DynamicArray::vypisInfo() {
    cout << "Kapacita pole: " << this->delkaPole << endl;
    cout << "Pocet prvku: " << this->pocetPrvku << endl;
    cout << "Prvky: ";
    for (int i = 0; i < this->pocetPrvku; i++) {
        cout << this->pole[i] << " ";
    }
}