#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    char opcion;
    double peso, tarifaBase, precioKgExtra, kilosExtra, costoTotal;

    do {
        cout << "\n--- SISTEMA DE ENVIOS Y ENCOMIENDAS ---" << endl;
        cout << "L. La Paz / El Alto" << endl;
        cout << "C. Cochabamba" << endl;
        cout << "S. Santa Cruz" << endl;
        cout << "X. Salir del sistema" << endl;
        cout << "Seleccione un destino: ";
        cin >> opcion;

        switch (opcion) {
            case 'L':
            case 'l':
                tarifaBase = 7.00;
                precioKgExtra = 3.00;
                cout << "Destino: La Paz / El Alto" << endl;
                break;

            case 'C':
            case 'c':
                tarifaBase = 5.00;
                precioKgExtra = 2.00;
                cout << "Destino: Cochabamba" << endl;
                break;

            case 'S':
            case 's':
                tarifaBase = 8.00;
                precioKgExtra = 4.00;
                cout << "Destino: Santa Cruz" << endl;
                break;

            case 'X':
            case 'x':
                cout << "Gracias por utilizar el sistema." << endl;
                break;

            default:
                cout << "Opcion no valida. Intente nuevamente." << endl;
                break;
        }

        if (opcion == 'L' || opcion == 'l' ||
            opcion == 'C' || opcion == 'c' ||
            opcion == 'S' || opcion == 's') {

            cout << "Ingrese el peso del paquete en kg: ";
            cin >> peso;

            if (peso <= 0) {
                cout << "El peso debe ser mayor que cero." << endl;
            } else {
                kilosExtra = (peso > 2) ? ceil(peso - 2) : 0;
                costoTotal = tarifaBase + kilosExtra * precioKgExtra;

                cout << fixed << setprecision(2);
                cout << "Tarifa base: Bs " << tarifaBase << endl;
                cout << "Kg extra facturados: " << kilosExtra << endl;
                cout << "Costo total del envio: Bs " << costoTotal << endl;
            }
        }

    } while (opcion != 'X' && opcion != 'x');

    return 0;
}
