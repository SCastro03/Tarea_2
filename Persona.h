//
// Created by sa3ca on 13/12/2025.
//
#include "iostream"
using namespace std;
#ifndef TAREA_2_PERSONA_H
#define TAREA_2_PERSONA_H


class Persona {
    private:
    string nombre;
    int edad;
    public:
    Persona();
    Persona(string nombre, int edad);
    string toString() const;


};


#endif //TAREA_2_PERSONA_H