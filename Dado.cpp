//
// Created by sa3ca on 13/12/2025.
//
#include <string>
#include "iostream"
#include "sstream"
#include <cstdlib>
#include <ctime>
using namespace std;
#include "Dado.h"

Dado::Dado() {
    puntos = 1;
}

Dado::Dado(int puntos) {
    this->puntos = puntos;
}

void Dado::lanzar() {
    puntos= rand() % 6+1;
}

int Dado::getPuntos() const {
    return puntos;
}
string Dado::toString() const {
    stringstream s;
    s << "Puntos del dado " << getPuntos() << endl;
    return s.str();
}

