//
// Created by sa3ca on 13/12/2025.
//

#ifndef TAREA_2_DADO_H
#define TAREA_2_DADO_H
#include <string>
#include "iostream"
using namespace std;
class Dado {
    private:
    int puntos;
    public:
    Dado();
    Dado(int puntos);
    void lanzar();
    int getPuntos()const;
    string toString()const;
};


#endif //TAREA_2_DADO_H