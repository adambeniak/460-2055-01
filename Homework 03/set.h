#pragma once

template <typename T>
class Set {

    public:
        Set(int length);
        ~Set();

        int getCount();
        T getAt(int i);
        
        void vloz(T hodnota);
        
        Set<T>* mnozinaSet(Set<T>* secondSet);
        Set<T>* complement(Set<T>* secondSet);

    private:
        T* pole;    
        int length; 
        int count; 

        bool obsahuje(T hodnota);
        
};

template <typename T>
Set<T>::Set(int length) {
    this->length = length;
    this->count = 0;
    this->pole = new T[length];
}

template <typename T>
Set<T>::~Set() {
    delete[] this->pole;
}

template <typename T>
int Set<T>::getCount() {
    return this->count;
}

template <typename T>
T Set<T>::getAt(int i) {
    return this->pole[i];
}

template <typename T>
bool Set<T>::obsahuje(T hodnota) {
    for (int i = 0; i < this->count; i++) {
        if (this->pole[i] == hodnota) {
            return true;
        }
    }
    return false;
}

template <typename T>
void Set<T>::vloz(T hodnota) {
    if (!this->obsahuje(hodnota) && this->count < this->length) {
        this->pole[this->count++] = hodnota;
    }
}

template <typename T>
Set<T>* Set<T>::mnozinaSet(Set<T>* secondSet) {
    int novaKapacita = this->count + secondSet->getCount();
    Set<T>* novaMnozina = new Set<T>(novaKapacita);

    for (int i = 0; i < this->count; i++) {
        novaMnozina->vloz(this->pole[i]);
    }

    for (int i = 0; i < secondSet->getCount(); i++) {
        novaMnozina->vloz(secondSet->getAt(i));
    }

    return novaMnozina;
}

template <typename T>
Set<T>* Set<T>::complement(Set<T>* secondSet) {
    Set<T>* novaMnozina = new Set<T>(this->length);

    for (int i = 0; i < this->count; i++) {
        if (!secondSet->obsahuje(this->pole[i])) {
            novaMnozina->vloz(this->pole[i]);
        }
    }

    return novaMnozina;
}