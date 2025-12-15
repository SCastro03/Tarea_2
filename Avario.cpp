//
// Created by sa3ca on 14/12/2025.
//

#include "Avario.h"
#include "Ave.h"
#include "iostream"
#include "sstream"
using namespace std;

Avario::Avario() {
    cantidad = 0;
}

void Avario::agregar(const Ave &ave) {
    if (cantidad < 10) {
        v[cantidad] = ave;
        cantidad++;
    }
}

Ave Avario::aveMasPesada() const {
    Ave grande = v[0];
    for (int i = 1; i < cantidad; i++) {
        if (v[i].esMasPesadaQue(grande)) {
            grande = v[i];
        }
    }
    return grande;
}

string Avario::resumen() const {
    stringstream s;
    s << "Aves en el aviario" << endl;
    for (int i = 0; i < cantidad; i++) {
        s << v[i].toString() << endl;
    }
    s << "La ave mas pesada es" << endl;
    s << aveMasPesada().toString() << endl;
    return s.str();
}
