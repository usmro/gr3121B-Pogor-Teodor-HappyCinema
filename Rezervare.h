//
// Created by Teodor on 08/04/2026.
//

#ifndef CINEMA_REZERVARE_H
#define CINEMA_REZERVARE_H
#pragma once
#include "Film.h"
#include "Sala.h"

// Clasa Rezervare leaga un Film, o Sala si un loc specific
class Rezervare {
private:
    Film* film;
    Sala* sala;
    int rand;
    int coloana;

public:

    Rezervare(Film* film, Sala* sala, int rand, int coloana);


    Film* getFilm() const;
    Sala* getSala() const;
    int getRand() const;
    int getColoana() const;


    //  std::out_of_range daca nr e invalid
    //  std::runtime_error daca,locul este ocupat
    void realizeazaRezervare();


    void afiseaza() const;
};

#endif //CINEMA_REZERVARE_H
