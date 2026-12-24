#include <iostream>
#include "biblioteka.h"
using namespace std;

static void ndryshoStatusin(vector<Libri>& librat, bool huazo) {
    int id = lexoNumer("ID e librit: ");
    for (Libri& l : librat) {
        if (l.id != id) continue;
        if (l.iHuazuar == huazo) {
            cout << (huazo ? "Libri eshte tashme i huazuar.\n"
                           : "Libri nuk eshte i huazuar.\n");
        } else {
            l.iHuazuar = huazo;
            cout << (huazo ? "Libri u huazua.\n" : "Libri u kthye.\n");
        }
        return;
    }
    cout << "Libri nuk u gjet.\n";
}

void huazoLibrin(vector<Libri>& librat) { ndryshoStatusin(librat, true); }
void ktheLibrin(vector<Libri>& librat) { ndryshoStatusin(librat, false); }
