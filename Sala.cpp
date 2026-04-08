#include "Sala.h"
#include <iostream>
#include <stdexcept>

Sala::Sala(int numar, int randuri, int coloane)
    : numar(numar), randuri(randuri), coloane(coloane),
      locuri(randuri, std::vector<bool>(coloane, false)),
      filmCurent(nullptr) {}

int Sala::getNumar() const { return numar; }
int Sala::getRanduri() const { return randuri; }
int Sala::getColoane() const { return coloane; }
Film* Sala::getFilm() const { return filmCurent; }

void Sala::setFilm(Film* film) {
    filmCurent = film;
}

bool Sala::esteLiber(int rand, int coloana) const {
    return !locuri[rand][coloana];
}

void Sala::ocupaLoc(int rand, int coloana) {
    locuri[rand][coloana] = true;
}

void Sala::afisaLocuri() const {
    std::cout << "\n=== Sala " << numar;
    if (filmCurent)
        std::cout << " - " << filmCurent->getTitlu();
    std::cout << " ===\n";


    std::cout << "     ";
    for (int c = 0; c < coloane; c++)
        std::cout << " C" << c + 1;
    std::cout << "\n";


    for (int r = 0; r < randuri; r++) {
        std::cout << "  R" << r + 1 << " ";
        for (int c = 0; c < coloane; c++) {
            std::cout << " [" << (locuri[r][c] ? "X" : "O") << "]";
        }
        std::cout << "\n";
    }
    std::cout << "  O = liber   X = ocupat\n";
}