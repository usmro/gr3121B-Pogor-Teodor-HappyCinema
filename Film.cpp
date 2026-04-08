#include "Film.h"
#include <iostream>

Film::Film(const std::string& titlu, int durata, const std::string& tip)
    : titlu(titlu), durata(durata), tip(tip) {}

std::string Film::getTitlu() const { return titlu; }
int Film::getDurata() const { return durata; }
std::string Film::getTip() const { return tip; }

void Film::afiseaza() const {
    std::cout << "  [" << tip << "] " << titlu
              << " (" << durata << " min)\n";
}