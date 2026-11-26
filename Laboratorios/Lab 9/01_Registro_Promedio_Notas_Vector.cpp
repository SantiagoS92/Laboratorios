#include <iostream>
#include <iomanip>
using namespace std;

const int MAXIMO = 100;

int leerCantidadEstudiantes();
void leerNotas(double notas[], int cantidad);
void procesarNotas(const double notas[], int cantidad, double &promedio, double &mayor, double &menor);
void mostrarResultados(const double notas[], int cantidad, double promedio, double mayor, double menor);

int main() {
    int cantidad;
    double notas[MAXIMO];
    double promedio, mayor, menor;

    cantidad = leerCantidadEstudiantes();
    leerNotas(notas, cantidad);
    procesarNotas(notas, cantidad, promedio, mayor, menor);
    mostrarResultados(notas, cantidad, promedio, mayor, menor);

    return 0;
}

int leerCantidadEstudiantes() {
    int cantidad;

    do {
        cout << "Ingrese la cantidad de estudiantes (1 a 100): ";
        cin >> cantidad;
        if (cantidad < 1 || cantidad > MAXIMO) {
            cout << "Cantidad no valida. Ingrese un valor entre 1 y 100." << endl;
        }
    } while (cantidad < 1 || cantidad > MAXIMO);

    return cantidad;
}

void leerNotas(double notas[], int cantidad) {
    int i;

    for (i = 0; i < cantidad; i++) {
        do {
            cout << "Nota estudiante " << i + 1 << " (0 a 100): ";
            cin >> notas[i];
            if (notas[i] < 0 || notas[i] > 100) {
                cout << "Nota invalida. Debe estar entre 0 y 100." << endl;
            }
        } while (notas[i] < 0 || notas[i] > 100);
    }
}

void procesarNotas(const double notas[], int cantidad, double &promedio, double &mayor, double &menor) {
    int i;
    double suma = 0;

    mayor = notas[0];
    menor = notas[0];

    for (i = 0; i < cantidad; i++) {
        suma += notas[i];

        if (notas[i] > mayor) {
            mayor = notas[i];
        }

        if (notas[i] < menor) {
            menor = notas[i];
        }
    }

    promedio = suma / cantidad;
}

void mostrarResultados(const double notas[], int cantidad, double promedio, double mayor, double menor) {
    int i;

    cout << fixed << setprecision(2);
    cout << "\nNOTAS REGISTRADAS" << endl;
    for (i = 0; i < cantidad; i++) {
        cout << notas[i] << " ";
    }

    cout << "\n\nPromedio general: " << promedio << endl;
    cout << "Nota mayor: " << mayor << endl;
    cout << "Nota menor: " << menor << endl;
}
