#ifndef BIBLIOTEKA_H
#define BIBLIOTEKA_H
#include <string>
#include <vector>

struct Libri {
    int id;
    std::string titulli;
    std::string autori;
    bool iHuazuar;
};

int lexoNumer(const std::string& mesazhi);
std::string lexoTekst(const std::string& mesazhi);

void shtoLibrin(std::vector<Libri>& librat);
void shfaqLibrat(const std::vector<Libri>& librat);
void kerkoLibrin(const std::vector<Libri>& librat);
void huazoLibrin(std::vector<Libri>& librat);
void ktheLibrin(std::vector<Libri>& librat);
void ruajLibrat(const std::vector<Libri>& librat);
void ngarkoLibrat(std::vector<Libri>& librat);

#endif
