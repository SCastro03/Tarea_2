//
// Created by sa3ca on 14/12/2025.
//
#include <string>
#include "iostream"
using namespace std;
#include "CuentaBancaria.h"

CuentaBancaria::CuentaBancaria(double saldo) {
    this->saldo = saldo;
}

void CuentaBancaria::depositar(double monto) {
    saldo += monto;
}

void CuentaBancaria::retirar(double monto) {
    saldo -= monto;
}

double CuentaBancaria::consultarSaldo() const {
    return saldo;
}
