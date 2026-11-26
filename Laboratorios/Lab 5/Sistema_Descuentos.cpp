#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    string nombre, categoria;
    double monto, porcentaje, descuento, total;

    cout << "Ingrese el nombre del cliente: ";
    getline(cin, nombre);
    cout << "Ingrese el monto total de la compra (Bs): ";
    cin >> monto;

    if (monto < 0) {
        cout << "El monto no puede ser negativo." << endl;
        return 1;
    }

    if (monto <= 100) {
        porcentaje = 0.0;
        categoria = "Sin descuento";
    } else if (monto <= 500) {
        porcentaje = 0.05;
        categoria = "Descuento Bronce";
    } else if (monto <= 1000) {
        porcentaje = 0.10;
        categoria = "Descuento Plata";
    } else {
        porcentaje = 0.15;
        categoria = "Descuento Oro";
    }

    descuento = monto * porcentaje;
    total = monto - descuento;

    cout << fixed << setprecision(2);
    cout << "\n--- RESUMEN DE VENTA ---" << endl;
    cout << "Nombre Cliente: " << nombre << endl;
    cout << "Categoria: " << categoria << " (" << porcentaje * 100 << "%)" << endl;
    cout << "Subtotal: Bs " << monto << endl;
    cout << "Descuento aplicado: Bs " << descuento << endl;
    cout << "Total a pagar: Bs " << total << endl;

    return 0;
}
