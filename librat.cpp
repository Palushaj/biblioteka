#include <iostream>
#include "biblioteka.h"
using namespace std;

void shtoLibrin(vector<Libri>& librat) {
    Libri l;
    l.id = librat.empty() ? 1 : librat.back().id + 1;
    l.titulli = lexoTekst("Titulli: ");
    l.autori = lexoTekst("Autori: ");
    l.iHuazuar = false;
    librat.push_back(l);
    cout << "Libri u shtua me ID " << l.id << ".\n";
}

void shfaqLibrat(const vector<Libri>& librat) {
    if (librat.empty()) {
        cout << "Nuk ka libra.\n";
        return;
    }
    for (const Libri& l : librat)
        cout << l.id << ". " << l.titulli << " - " << l.autori
             << (l.iHuazuar ? " [i huazuar]" : " [i lire]") << '\n';
}
