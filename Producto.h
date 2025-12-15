//
// Created by sa3ca on 14/12/2025.
//

#ifndef TAREA_2_PRODUCTO_H
#define TAREA_2_PRODUCTO_H
#include <string>
#include "iostream"
using namespace std;
class Producto {
private:
    string nombre;
    double precio;
public:
    Producto();
    Producto(string nombre, double precio);
    string getNombre();
    double getPrecio();
    Producto productoMasCaro(Producto Productos[]);
};


#endif //TAREA_2_PRODUCTO_H