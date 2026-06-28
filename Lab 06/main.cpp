#include <iostream>
#include "Bank.h"

using namespace std;

int main() {
    Bank* Komercka = new Bank(100, 100);

    Client* klient1 = Komercka->CreateClient(1, "Jan Novak");
    Client* klient2 = Komercka->CreateClient(2, "Honza Novak");
    Client* klient3 = Komercka->CreateClient(3, "Jan Honza Novak");

    Account* ucet1 = Komercka->CreateAccount(1, klient1); 
    
    Account* ucet2 = Komercka->CreateAccount(2, klient2, klient3, 0.05);

    ucet1->Deposit(10000);
    ucet2->Deposit(50000);

    cout << "Stav pred urocenim:" << endl;
    cout << "Ucet " << ucet1->GetNumber() << " ma " << ucet1->GetBalance() << " Kč." << endl;
    cout << "Ucet " << ucet2->GetNumber() << " ma " << ucet2->GetBalance() << " Kč." << endl;

    Komercka->AddInterest();

    cout << "\nStav po pripsani uroku:" << endl;
    cout << "Ucet " << ucet1->GetNumber() << " ma " << ucet1->GetBalance() << " Kč." << endl;
    cout << "Ucet " << ucet2->GetNumber() << " ma " << ucet2->GetBalance() << " Kč." << endl;

    cout << "\nPokus o vyber 12000 Kč z uctu 1:" << endl;
    if (ucet1->Withdraw(12000)) {
        cout << "Vyber uspesny." << endl;
    } else {
        cout << "Nedostatek penez na uctu!" << endl;
    }

    cout << "Pokus o vyber 5000 Kč z uctu 1:" << endl;
    if (ucet1->Withdraw(5000)) {
        cout << "Vyber uspesny. Novy zustatek: " << ucet1->GetBalance() << " Kč." << endl;
    }

    delete Komercka;

    return 0;
}