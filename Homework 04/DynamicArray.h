#pragma once

using namespace std;

class DynamicArray {

    public:
        static const int defaultSize = 10;

        DynamicArray();
        DynamicArray(int n);
        DynamicArray(int* arr, int length);

        ~DynamicArray();

        int getAt(int index);
        void setAt(int index, int value);
        
        void Add(int number);
        int removeAt(unsigned int index);

        void vypisInfo();

    private:
        int* pole;
        int pocetPrvku;
        int delkaPole;

};