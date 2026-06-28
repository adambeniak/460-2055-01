#include "Letiste.h"
#include <iostream>

using namespace std;

int main() {
    Letiste* letiste = new Letiste(2);

    Letadlo* letadlo1 = new Letadlo("Boeing 737", 2);
    letadlo1->pridejPasazera("Jan", "Novak");
    letadlo1->pridejPasazera("Petr", "Svoboda");

    Let* let1 = new Let("Praha", letadlo1);
    letiste->pridejLet(let1);

    Letadlo* letadlo2 = new Letadlo("Airbus A320", 3);
    letadlo2->pridejPasazera("Eva", "Kralova");
    letadlo2->pridejPasazera("Martin", "Dvorak");
    letadlo2->pridejPasazera("Lucie", "Horakova");

    Let* let2 = new Let("Brno", letadlo2);
    letiste->pridejLet(let2);

    letiste->vypisPasazeryDoDestinace("Praha");
    letiste->vypisPasazeryDoDestinace("Brno");

    delete letiste;
    return 0;
}