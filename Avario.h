//
// Created by sa3ca on 14/12/2025.
//

#ifndef TAREA_2_AVARIO_H
#define TAREA_2_AVARIO_H
#include "Ave.h"
#include "iostream"
using namespace std;

class Avario {
private:
    Ave v[10];
    int cantidad;
    public:
    Avario();
    void agregar(const Ave& ave);
    Ave aveMasPesada()const;
    string resumen()const;

};


#endif //TAREA_2_AVARIO_H