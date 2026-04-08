#include "Cinematograf.h"
#include <iostream>
#include <stdexcept>

Cinematograf::Cinematograf(const std::string& nume) : nume(nume) {}


Cinematograf::~Cinematograf() {
    for (Sala* s : sali) delete s;
    for (Film* f : filme) delete f;
}

void Cinematograf::adaugaSala(Sala* sala) {
    sali.push_back(sala);
}

void Cinematograf::adaugaFilm(Film* film) {
    filme.push_back(film);
}

Sala* Cinematograf::getSala(int index) const {
    if (index < 0 || index >= (int)sali.size())
        throw std::out_of_range("Index sala invalid!");
    return sali[index];
}

Film* Cinematograf::getFilm(int index) const {
    if (index < 0 || index >= (int)filme.size())
        throw std::out_of_range("Index film invalid!");
    return filme[index];
}

int Cinematograf::getNumarSali() const { return sali.size(); }
int Cinematograf::getNumarFilme() const { return filme.size(); }

void Cinematograf::afisaFilme() const {
    std::cout << "\n=== Filme disponibile la " << nume << " ===\n";
    for (int i = 0; i < (int)filme.size(); i++) {
        std::cout << "  " << i + 1 << ". ";
        filme[i]->afiseaza();
    }
}

void Cinematograf::afisaLocuriSala(int indexSala) const {
    getSala(indexSala)->afisaLocuri();
}