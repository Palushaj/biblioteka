#include <fstream>
#include <iostream>
#include "biblioteka.h"
using namespace std;

void ruajLibrat(const vector<Libri>& librat) {
    ofstream file("librat.txt");
    if (!file) {
        cout << "Gabim gjate ruajtjes!\n";
        return;
    }
    for (const Libri& l : librat)
        file << l.id << '\n' << l.titulli << '\n'
             << l.autori << '\n' << l.iHuazuar << '\n';
}

void ngarkoLibrat(vector<Libri>& librat) {
    ifstream file("librat.txt");
    Libri l;
    while (file >> l.id) {
        file.ignore();
        getline(file, l.titulli);
        getline(file, l.autori);
        file >> l.iHuazuar;
        librat.push_back(l);
    }
}
