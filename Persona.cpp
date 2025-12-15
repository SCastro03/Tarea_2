//
// Created by sa3ca on 13/12/2025.
//
#include "iostream"
using namespace std;
#include "Persona.h"
#include <sstream>

Persona::Persona() {
    nombre= "";
    edad= 0;
}

Persona::Persona(string nombre, int edad) {
    this->nombre = nombre;
    this->edad = edad;
}

string Persona::toString() const {
    stringstream s;
    s << "Nombre: " << nombre << ", Edad: " << edad;
    return s.str();
}

