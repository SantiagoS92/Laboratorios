#include <iostream>
#include <iomanip>
using namespace std;

int leerCantidadDias();
void leerVentas(double ventas[], int cantidad);
string clasificarVenta(double venta);
void procesarVentas(const double ventas[], int cantidad, double &total, double &promedio, int &diasSobreMil);
void mostrarResultados(const double ventas[], int cantidad, double total, double promedio, int diasSobreMil);

int main() {
    int cantidad, diasSobreMil;
    double ventas[366], total, promedio;

    cantidad = leerCantidadDias();
    leerVentas(ventas, cantidad);
    procesarVentas(ventas, cantidad, total, promedio, diasSobreMil);
    mostrarResultados(ventas, cantidad, total, promedio, diasSobreMil);

    return 0;
}

int leerCantidadDias() {
    int cantidad;

    do {
        cout << "Ingrese la cantidad de dias a evaluar (1 a 366): ";
        cin >> cantidad;
        if (cantidad < 1 || cantidad > 366) {
            cout << "Cantidad no valida." << endl;
        }
    } while (cantidad < 1 || cantidad > 366);

    return cantidad;
}

void leerVentas(double ventas[], int cantidad) {
    int i;

    for (i = 0; i < cantidad; i++) {
        do {
            cout << "Ingrese la venta del dia " << i + 1 << " (Bs): ";
            cin >> ventas[i];
            if (ventas[i] < 0) {
                cout << "La venta no puede ser negativa." << endl;
            }
        } while (ventas[i] < 0);
    }
}

string clasificarVenta(double venta) {
    if (venta > 1000) {
        if (venta > 2000) {
            return "Venta excelente";
        }
        return "Venta alta";
    } else {
        if (venta < 500) {
            return "Venta baja";
        }
        return "Venta regular";
    }
}

void procesarVentas(const double ventas[], int cantidad, double &total, double &promedio, int &diasSobreMil) {
    int i;

    total = 0;
    diasSobreMil = 0;

    for (i = 0; i < cantidad; i++) {
        total += ventas[i];
        if (ventas[i] > 1000) {
            diasSobreMil++;
        }
    }

    promedio = total / cantidad;
}

void mostrarResultados(const double ventas[], int cantidad, double total, double promedio, int diasSobreMil) {
    int i;

    cout << fixed << setprecision(2);
    cout << "\n--- DETALLE DE VENTAS ---" << endl;
    for (i = 0; i < cantidad; i++) {
        cout << "Dia " << i + 1 << ": Bs " << ventas[i]
             << " - " << clasificarVenta(ventas[i]) << endl;
    }

    cout << "\nTotal vendido: Bs " << total << endl;
    cout << "Promedio diario: Bs " << promedio << endl;
    cout << "Dias con ventas superiores a Bs 1000: " << diasSobreMil << endl;
}
