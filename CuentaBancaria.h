//
// Created by sa3ca on 14/12/2025.
//

#ifndef TAREA_2_CUENTABANCARIA_H
#define TAREA_2_CUENTABANCARIA_H
#include <string>
#include "iostream"
using namespace std;
class CuentaBancaria {
private:
    double saldo;
    public:
    CuentaBancaria(double saldo);
    void depositar(double monto);
    void retirar(double monto);
    double consultarSaldo()const;
};


#endif //TAREA_2_CUENTABANCARIA_H