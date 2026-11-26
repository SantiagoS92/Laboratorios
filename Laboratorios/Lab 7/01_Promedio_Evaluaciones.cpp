#include <iostream>
#include <iomanip>
using namespace std;

int leerCantidadEvaluaciones();
void leerNotas(double notas[], int cantidad);
double calcularPromedio(const double notas[], int cantidad);
bool aprobo(double promedio);
void mostrarResultado(double promedio, bool estado);

int main() {
    int cantidad;
    double notas[100];
    double promedio;
    bool estado;

    cantidad = leerCantidadEvaluaciones();
    leerNotas(notas, cantidad);
    promedio = calcularPromedio(notas, cantidad);
    estado = aprobo(promedio);
    mostrarResultado(promedio, estado);

    return 0;
}

int leerCantidadEvaluaciones() {
    int cantidad;

    do {
        cout << "Ingrese la cantidad de evaluaciones (1 a 100): ";
        cin >> cantidad;
        if (cantidad < 1 || cantidad > 100) {
            cout << "Cantidad no valida. Intente nuevamente." << endl;
        }
    } while (cantidad < 1 || cantidad > 100);

    return cantidad;
}

void leerNotas(double notas[], int cantidad) {
    int i;

    for (i = 0; i < cantidad; i++) {
        do {
            cout << "Ingrese la nota de la evaluacion " << i + 1 << " (0 a 100): ";
            cin >> notas[i];
            if (notas[i] < 0 || notas[i] > 100) {
                cout << "Nota fuera de rango. Intente nuevamente." << endl;
            }
        } while (notas[i] < 0 || notas[i] > 100);
    }
}

double calcularPromedio(const double notas[], int cantidad) {
    int i;
    double suma = 0;

    for (i = 0; i < cantidad; i++) {
        suma += notas[i];
    }

    return suma / cantidad;
}

bool aprobo(double promedio) {
    return promedio >= 51;
}

void mostrarResultado(double promedio, bool estado) {
    cout << fixed << setprecision(2);
    cout << "\nPromedio: " << promedio << endl;
    if (estado) {
        cout << "Estado: APROBADO" << endl;
    } else {
        cout << "Estado: REPROBADO" << endl;
    }
}
