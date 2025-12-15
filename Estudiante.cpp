//
// Created by sa3ca on 13/12/2025.
//
#include "iostream"
using namespace std;
#include "sstream"
#include "Estudiante.h"

Estudiante::Estudiante() {
    nombre = "";
    nota = 0;
}

Estudiante::Estudiante(string nombre, const double nota) {
    this -> nombre = nombre;
    this -> nota = nota;
}
double Estudiante::getNota() const{
    return nota;
}

double Estudiante::promedioGeneral(const Estudiante estudiante[], int n) {
    double suma=0;
    for (int i = 0; i < n; i++) {
        suma+= estudiante[i].getNota();
    }
    return suma/n;
}

