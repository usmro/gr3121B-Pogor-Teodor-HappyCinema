cmake_minimum_required(VERSION 4.2)
project(Happy_Cinema)

set(CMAKE_CXX_STANDARD 20)

add_executable(Happy_Cinema main.cpp
        Film.h
        Film.cpp
        Sala.h
        Sala.cpp
        Rezervare.h
        Rezervare.cpp
        Cinematograf.h
        Cinematograf.cpp
        Film.h)
