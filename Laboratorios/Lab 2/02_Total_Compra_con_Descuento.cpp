#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double precio, subtotal, descuento, totalPagar;
    int cantidad;

    cout << "Ingrese el precio del producto: ";
    cin >> precio;
    cout << "Ingrese la cantidad comprada: ";
    cin >> cantidad;

    subtotal = precio * cantidad;
    descuento = subtotal * 0.10;
    totalPagar = subtotal - descuento;

    cout << fixed << setprecision(2);
    cout << "Subtotal: " << subtotal << endl;
    cout << "Descuento del 10%: " << descuento << endl;
    cout << "Total a pagar: " << totalPagar << endl;

    return 0;
}
