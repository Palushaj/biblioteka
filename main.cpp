#include <cstdlib>
#include <iostream>
#include "biblioteka.h"
using namespace std;

string lexoTekst(const string& mesazhi) {
    string tekst;
    do {
        cout << mesazhi;
        if (!getline(cin, tekst)) exit(0);
    } while (tekst.empty());
    return tekst;
}

int lexoNumer(const string& mesazhi) {
    while (true) {
        string tekst = lexoTekst(mesazhi);
        if (tekst.size() < 10 && tekst.find_first_not_of("0123456789") == string::npos)
            return stoi(tekst);
        cout << "Shkruani nje numer!\n";
    }
}

int main() {
    vector<Libri> librat;
    ngarkoLibrat(librat);
    int zgjedhja;
    do {
        cout << "\n--- BIBLIOTEKA ---\n"
             << "1. Shto liber\n2. Shfaq librat\n3. Kerko\n"
             << "4. Huazo\n5. Kthe\n0. Dil\n";
        zgjedhja = lexoNumer("Zgjedhja: ");
        switch (zgjedhja) {
            case 1: shtoLibrin(librat); ruajLibrat(librat); break;
            case 2: shfaqLibrat(librat); break;
            case 3: kerkoLibrin(librat); break;
            case 4: huazoLibrin(librat); ruajLibrat(librat); break;
            case 5: ktheLibrin(librat); ruajLibrat(librat); break;
            case 0: cout << "Mirupafshim!\n"; break;
            default: cout << "Zgjedhje e pavlefshme!\n";
        }
    } while (zgjedhja != 0);
    return 0;
}
