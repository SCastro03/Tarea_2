//
// Created by sa3ca on 13/12/2025.
//

#ifndef TAREA_2_ESTUDIANTE_H
#define TAREA_2_ESTUDIANTE_H
#include <string>
#include "iostream"
using namespace std;

class Estudiante {
    private:
    string nombre;
    double nota;
    public:
    Estudiante();
    Estudiante(string nombre, double nota);
    double promedioGeneral(const Estudiante estudiante[], int n);
    double getNota() const;
};


#endif //TAREA_2_ESTUDIANTE_H