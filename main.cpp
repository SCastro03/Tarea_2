#include "iostream"
#include <ctime>

#include "Avario.h"
#include "Persona.h"
#include "Estudiante.h"
#include "Dado.h"
#include "IOConsole.h"
#include "Jugador.h"
#include "CuentaBancaria.h"
#include "Producto.h"
#include "Avario.h"
using namespace std;

int main() {
    Persona P1("Maria",18);
    Persona P2("Juana",19);
    Persona P3("Sofia",20);
    Estudiante estudiante[5];
    estudiante[0] = Estudiante("Ana", 90.5);
    estudiante[1] = Estudiante("Luis", 85.0);
    estudiante[2] = Estudiante("Maria", 92.3);
    estudiante[3] = Estudiante("Carlos", 78.4);
    estudiante[4] = Estudiante("Sofia", 88.0);
    Estudiante aux;
    Dado d1, d2;
    Jugador J1("Emmanuel");
    Jugador J2("Luis");
    J1.agregarPuntos(10);
    J2.agregarPuntos(20);
    CuentaBancaria C1(20000);
    Producto Productos[5];
    Productos[0] = Producto("Bistek", 3000);
    Productos[1] = Producto("Arroz",900);
    Productos[2] = Producto("Salsa",700);
    Productos[3] = Producto("Galleta Maria",1300);
    Productos[4] = Producto("Fideos",950);
    Producto paux;
    Avario A;
    Avario.agregar(Ave("Loro", 1.2, 3));
    Avario.agregar(Ave("Águila", 6.5, 5));
    Avario.agregar(Ave("Paloma", 0.8, 2));
    Avario.agregar(Ave("Halcón", 4.1, 4));
    Avario.agregar(Ave("Colibrí", 0.004, 1));
    Avario.agregar(Ave("Flamenco", 3.2, 8));
    Avario.agregar(Ave("Pavo Real", 4.6, 6));

    srand(time(0));
    int opc=0;
     do {
        cout << "\n--- MENU PRINCIPAL ---\n";
        cout << "1. Mostrar Personas\n";
        cout << "2. Mostrar promedio de Estudiantes\n";
         cout << "3. Mostrar dados\n";
         cout << "4. Mostrar aplicado a entrada/salida\n";
         cout << "5. Cuenta Bancaria\n";
         cout << "6. Producto y busqueda\n";
        cout << "0. Salir\n";
        cout << "Seleccione una opcion: ";
        cin >> opc;

        switch (opc) {
            case 1:
                cout << "\n--- PERSONAS ---\n";
                cout << P1.toString() << endl;
                cout << P2.toString() << endl;
                cout << P3.toString() << endl;
                break;

            case 2:
                cout << "\n--- ESTUDIANTES ---\n";
                cout << "El promedio es de "
                     << aux.promedioGeneral(estudiante, 5)
                     << endl;
                break;
            case 3:
                for (int i = 0; i < 5; i++) {
                    d1.lanzar();
                    d2.lanzar();
                    cout << "Lanzamiento " << i + 1 << endl;
                    cout << d1.toString() << endl;
                    cout << d2.toString() << endl;
                    cout << "--------------------" << endl;
                }
                break;
            case 4:
            IOConsole::mostrarMensaje(J1.toString());
            IOConsole::mostrarMensaje(J2.toString());
                break;
            case 5:
                IOConsole::mostrarMensaje("Depositando");
                C1.depositar(4000);
                IOConsole::mostrarMensaje("Retirando");
                C1.retirar(9000);
                IOConsole::mostrarMensaje("Consultando");
                cout << "El saldo es de " << C1.consultarSaldo() << endl;
                break;
            case 6:
                IOConsole::mostrarMensaje("El producto mas caro es el");
                paux= paux.productoMasCaro(Productos);
                cout << paux.getNombre() << endl;
                cout << paux.getPrecio() << endl;
                break;
            case 0:
                cout << "Saliendo del programa...\n";
                break;

            default:
                cout << "Opcion invalida.\n";
        }

    } while (opc != 0);
    return 0;
}