

#ifndef UNTITLED1_FILM_H
#define UNTITLED1_FILM_H

#pragma once
#include <string>


class Film {
private:
    std::string titlu;
    int durata;
    std::string tip;

public:

    Film(const std::string& titlu, int durata, const std::string& tip);


    std::string getTitlu() const;
    int getDurata() const;
    std::string getTip() const;


    void afiseaza() const;
};

#endif //UNTITLED1_FILM_H
