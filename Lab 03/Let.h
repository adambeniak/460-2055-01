#pragma once
#include "Letadlo.h"
#include <string>

using namespace std;

class Let {

    public:
        Let(string destiance, Letadlo* letadlo);
        ~Let();

        string getDestinace();
        Letadlo* getLetadlo();

    private:
        string destinace;
        Letadlo* letadlo;

};