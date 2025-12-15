//
// Created by sa3ca on 14/12/2025.
//

#include "Jugador.h"
#include <string>
#include "iostream"
#include <sstream>
using namespace std;



Jugador::Jugador(string nombre) {
    this->nombre = nombre;
    this->puntaje = 0;
}

void Jugador::agregarPuntos(int p) {
    puntaje += p;
}
string Jugador::toString() const {
    stringstream ss;
    ss << "Jugador: " << nombre << " | Puntaje: " << puntaje;
    return ss.str();
}