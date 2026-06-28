#include <iostream>
#include "Turnus.h"
#include "Dite.h"
#include "Vedouci.h"
#include "Aktivita.h"
#include "Administrace.h"

using namespace std;

int main() {

    Aktivita ranniCviceni("Ranní rozcvička");
    ranniCviceni.zahajit("7:30");
    ranniCviceni.zahajit("7:50", "Hriště");

    Turnus srpen("Srpen 2026");
    
    srpen.pridatCloveka(new Vedouci("Adam", 20, "Vlci"));
    srpen.pridatCloveka(new Vedouci("Honza", 21, "Sokoli"));

    for (int i = 0; i < 7; i++) {
        srpen.pridatCloveka(new Dite("Dite_" + to_string(i), 10, "Žádná", false));
    }

    for (int i = 0; i < 5; i++) {
        srpen.pridatCloveka(new Dite("Dite_" + to_string(i), 8, "Srst", false));
    }

    for (int i = 0; i < 5; i++) {
        srpen.pridatCloveka(new Dite("Dite_" + to_string(i), 12, "Laktóza", true));
    }

    for (int i = 0; i < 5; i++) {
        srpen.pridatCloveka(new Dite("Dite_" + to_string(i), 13, "Žádná", false));
    }

    srpen.zahajit();

    Administrace::Statistika();

    return 0;
}