#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Item {

    protected:
        string jmenoItemu; 
    public:
        Item(string jmeno) {
            jmenoItemu = jmeno;
        }

        virtual string ToString() = 0; 

};

class Zbran : public Item {

    private:
        int bonusPoskozeni; 

    public:
        Zbran(string jmeno, int poskozeni) : Item(jmeno) {
            bonusPoskozeni = poskozeni;
        }
        
        string ToString() {
            return jmenoItemu + ", pridava " + to_string(bonusPoskozeni) + " bonus damage.";
        }

};

class Lektvar : public Item {

    private:
        int pridatZdravi; 

    public:
        Lektvar(string jmeno, int zdravi) : Item(jmeno) {
            pridatZdravi = zdravi;
        }
        
        string ToString() {
            return jmenoItemu + ", doplni " + to_string(pridatZdravi) + " HP.";
        }
        
};

class Inventory {

    private:
        vector<Item*> seznamItemu; 

    public:
        void pridatItem(Item* novyItem) {
            seznamItemu.push_back(novyItem);
        }

        void PrintAllItems() {
            for (int i = 0; i < seznamItemu.size(); i++) {
                cout << seznamItemu[i]->ToString() << endl;
            }
        }

};

class Hero {

    private:
        Inventory HrdinaInventar;

    public:
        Inventory* GetInventory() {
            return &HrdinaInventar;
        }

};

int main() {
    Hero Hrdina;
    
    Zbran* mec = new Zbran("Meč", 50);
    Lektvar* lahvicka = new Lektvar("Lektvar", 100);

    Hrdina.GetInventory()->pridatItem(mec);
    Hrdina.GetInventory()->pridatItem(lahvicka);

    cout << "Inventar:" << endl;
    Hrdina.GetInventory()->PrintAllItems();

    return 0;
}