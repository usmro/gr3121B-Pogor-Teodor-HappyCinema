#include "Rezervare.h"
#include <iostream>
#include <stdexcept>

Rezervare::Rezervare(Film* film, Sala* sala, int rand, int coloana)
    : film(film), sala(sala), rand(rand), coloana(coloana) {}

Film* Rezervare::getFilm() const { return film; }
Sala* Rezervare::getSala() const { return sala; }
int Rezervare::getRand() const { return rand; }
int Rezervare::getColoana() const { return coloana; }

void Rezervare::realizeazaRezervare() {

    if (rand < 0 || rand >= sala->getRanduri() ||
        coloana < 0 || coloana >= sala->getColoane()) {
        throw std::out_of_range("Index loc invalid! Rand sau coloana in afara limitelor.");
        }


    if (!sala->esteLiber(rand, coloana)) {
        throw std::runtime_error("Locul R" + std::to_string(rand + 1) +
                                 " C" + std::to_string(coloana + 1) +
                                 " este deja ocupat!");
    }


    sala->ocupaLoc(rand, coloana);
    std::cout << "✓ Rezervare confirmata: " << film->getTitlu()
              << " | Sala " << sala->getNumar()
              << " | Rand " << rand + 1
              << ", Coloana " << coloana + 1 << "\n";
}

void Rezervare::afiseaza() const {
    std::cout << "Rezervare: " << film->getTitlu()
              << " | Sala " << sala->getNumar()
              << " | Loc R" << rand + 1 << " C" << coloana + 1 << "\n";
}