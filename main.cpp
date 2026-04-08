#include <iostream>
#include "Cinematograf.h"
#include "Rezervare.h"

int main() {
    std::cout << "=== Sistem Rezervari Cinema ===\n";


    Cinematograf cinema("Happy Cinema");


    Film* f1 = new Film("Inception", 148, "2D");
    Film* f2 = new Film("Avatar 3", 180, "3D");
    cinema.adaugaFilm(f1);
    cinema.adaugaFilm(f2);


    Sala* s1 = new Sala(1, 5, 6);
    Sala* s2 = new Sala(2, 4, 5);
    s1->setFilm(f1);
    s2->setFilm(f2);
    cinema.adaugaSala(s1);
    cinema.adaugaSala(s2);


    cinema.afisaFilme();


    cinema.afisaLocuriSala(0);


    std::cout << "\n=== Rezervari ===\n";

    // Rezervare valida
    try {
        Rezervare r1(f1, s1, 0, 0);  // Rand 1, Coloana 1
        r1.realizeazaRezervare();
    } catch (const std::exception& e) {
        std::cerr << "Eroare: " << e.what() << "\n";
    }

    // Rezervare pe acelasi loc
    try {
        Rezervare r2(f1, s1, 0, 0);
        r2.realizeazaRezervare();
    } catch (const std::exception& e) {
        std::cerr << "Eroare: " << e.what() << "\n";
    }




    try {
        Rezervare r4(f1, s1, 1, 2);
        r4.realizeazaRezervare();
        Rezervare r5(f1, s1, 2, 4);
        r5.realizeazaRezervare();
    } catch (const std::exception& e) {
        std::cerr << "Eroare: " << e.what() << "\n";
    }


    cinema.afisaLocuriSala(0);

    return 0;
}