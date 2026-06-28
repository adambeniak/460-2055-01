#include <iostream>
#include "DynamicArray.h"

using namespace std;

int main() {
    DynamicArray* pole1 = new DynamicArray();
    pole1->Add(5);
    pole1->Add(10);
    pole1->Add(15);
    pole1->vypisInfo();

    int testPole[] = {1, 2, 3};
    DynamicArray* pole2 = new DynamicArray(testPole, 3);
    pole2->vypisInfo();
    
    pole2->Add(4);
    pole2->Add(5);
    pole2->Add(6);
    pole2->Add(7);
    pole2->vypisInfo();

    pole2->removeAt(2); 
    pole2->setAt(0, 99);
    pole2->vypisInfo();

    delete pole1;
    delete pole2;

    return 0;
}