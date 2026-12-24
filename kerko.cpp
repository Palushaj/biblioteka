#include <iostream>
#include "biblioteka.h"
using namespace std;

void kerkoLibrin(const vector<Libri>& librat) {
    string fjala = lexoTekst("Titulli ose pjese e tij: ");
    bool uGjet = false;
    for (const Libri& l : librat) {
        if (l.titulli.find(fjala) != string::npos) {
            cout << l.id << ". " << l.titulli << " - " << l.autori << '\n';
            uGjet = true;
        }
    }
    if (!uGjet) cout << "Libri nuk u gjet.\n";
}
