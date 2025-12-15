//
// Created by sa3ca on 14/12/2025.
//

#include "Ave.h"
#include "Ave.h"
#include "iostream"
#include "sstream"
using namespace std;

Ave::Ave(string tipo, double peso, int edad) {
    this->tipo = tipo;
    this->edad = edad;
    this->peso = peso;
}

bool Ave::esMasPesadaQue(const Ave &otra) const {
    return peso > otra.peso;
}

string Ave::toString() const {
    stringstream s;
    s << "Tipo: " << tipo
    << ", Peso: " << peso
    << ", Edad: " << edad;
    return s.str();
}
