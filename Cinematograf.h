//
// Created by Teodor on 08/04/2026.
//

#ifndef CINEMA_CINEMATOGRAF_H
#define CINEMA_CINEMATOGRAF_H
#pragma once
#include <vector>
#include <string>
#include "Sala.h"
#include "Film.h"


class Cinematograf {
private:
    std::string nume;
    std::vector<Sala*> sali;
    std::vector<Film*> filme;

public:

    Cinematograf(const std::string& nume);
    ~Cinematograf();


    void adaugaSala(Sala* sala);
    void adaugaFilm(Film* film);


    Sala* getSala(int index) const;
    Film* getFilm(int index) const;
    int getNumarSali() const;
    int getNumarFilme() const;


    void afisaFilme() const;


    void afisaLocuriSala(int indexSala) const;
};
#endif //CINEMA_CINEMATOGRAF_H
