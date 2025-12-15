//
// Created by sa3ca on 14/12/2025.
//
#include <string>
#include "iostream"
using namespace std;
#include "Producto.h"

Producto::Producto() {
    nombre = "";
    precio = 0;
}

Producto::Producto(string nombre, double precio) {
    this-> nombre = nombre;
    this->precio = precio;
}

string Producto::getNombre() {
    return nombre;
}
double Producto::getPrecio() {
    return precio;
}

Producto Producto::productoMasCaro(Producto Productos[]) {
   Producto aux;
    for (int i = 0; i < 5; i++) {
        if (Productos[i].getPrecio() > Productos[i+1].getPrecio()) {
            aux = Productos[i];
        }
        return aux;
    }
}
