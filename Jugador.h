//
// Created by sa3ca on 14/12/2025.
//

#ifndef TAREA_2_JUGADOR_H
#define TAREA_2_JUGADOR_H
#include <string>
#include "iostream"
using namespace std;
class Jugador {
    private:
    string nombre;
    int puntaje;
    public:
    Jugador(string nombre);
    void agregarPuntos(int p);
    string toString() const;
};


#endif //TAREA_2_JUGADOR_H