#include "set.h"
#include "stack.h"
#include <iostream>

using namespace std;

int main() {
    Set<int>* mnozina1 = new Set<int>(3);
    mnozina1->vloz(1);
    mnozina1->vloz(2);
    mnozina1->vloz(3);

    Set<int>* mnozina2 = new Set<int>(3);
    mnozina2->vloz(3);
    mnozina2->vloz(4);
    mnozina2->vloz(5);

    Set<int>* vysledekSjednoceni = mnozina1->mnozinaSet(mnozina2);
    cout << "Sjednoceni (int): ";
    for (int i = 0; i < vysledekSjednoceni->getCount(); i++) {
        cout << vysledekSjednoceni->getAt(i) << " ";
    }
    cout << endl;

    Set<int>* vysledekDoplnku = mnozina1->complement(mnozina2);
    cout << "Doplnek (int): ";
    for (int i = 0; i < vysledekDoplnku->getCount(); i++) {
        cout << vysledekDoplnku->getAt(i) << " ";
    }
    cout << endl << endl;

    Stack<char>* zasobnik = new Stack<char>(5);
    cout << "Vlozeno: A, B, C" << endl;
    zasobnik->push('A');
    zasobnik->push('B');
    zasobnik->push('C');

    cout << "Vybrano: ";
    while (!zasobnik->isEmpty()) {
        cout << zasobnik->pop() << " ";
    }
    cout << endl;

    delete mnozina1;
    delete mnozina2;
    delete vysledekSjednoceni;
    delete vysledekDoplnku;
    delete zasobnik;

    return 0;
}