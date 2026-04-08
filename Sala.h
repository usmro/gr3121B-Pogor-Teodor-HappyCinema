//
// Created by Teodor on 08/04/2026.
//

#ifndef CINEMA_SALA_H
#define CINEMA_SALA_H

#pragma once
#include <vector>
#include <string>
#include "Film.h"


class Sala {
private:
    int numar;
    int randuri;
    int coloane;
    std::vector<std::vector<bool>> locuri; // false = liber; true = ocupat;
    Film* filmCurent;

public:

    Sala(int numar, int randuri, int coloane);


    int getNumar() const;
    int getRanduri() const;
    int getColoane() const;
    Film* getFilm() const;


    void setFilm(Film* film);


    bool esteLiber(int rand, int coloana) const;


    void ocupaLoc(int rand, int coloana);


    void afisaLocuri() const;
};

#endif //CINEMA_SALA_H
