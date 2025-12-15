//
// Created by sa3ca on 14/12/2025.
//
#include <string>
#include "iostream"
#ifndef TAREA_2_AVE_H
#define TAREA_2_AVE_H
using namespace std;

class Ave {
private:
    string tipo;
    double peso;
    int edad;
public:
    Ave(string tipo, double peso, int edad);
    string toString()const;
    bool esMasPesadaQue(const Ave& otra)const;


};


#endif //TAREA_2_AVE_H