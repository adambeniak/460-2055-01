#include <string>

using namespace std;

class Aktivita {

    private:
        string nazev;

    public:
        Aktivita(string nazev);
        void zahajit(string cas);
        void zahajit(string cas, string misto); 
        
};