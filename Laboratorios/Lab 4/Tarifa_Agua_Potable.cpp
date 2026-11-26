#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    string nombre, categoria;
    double consumo, tarifa, montoFijo = 10.0, total;

    cout << "Ingrese el nombre del cliente: ";
    getline(cin, nombre);
    cout << "Ingrese el consumo de agua en m3: ";
    cin >> consumo;

    if (consumo <= 0) {
        cout << "El consumo debe ser mayor que cero." << endl;
        return 1;
    }

    if (consumo <= 15) {
        tarifa = 1.20;
        categoria = "Consumo Minimo";
    } else if (consumo <= 35) {
        tarifa = 2.50;
        categoria = "Consumo Domestico";
    } else if (consumo <= 70) {
        tarifa = 4.00;
        categoria = "Consumo Comercial";
    } else {
        tarifa = 6.50;
        categoria = "Consumo Alto / Industrial";
    }

    total = montoFijo + consumo * tarifa;

    cout << fixed << setprecision(2);
    cout << "\n--- FACTURA DE AGUA POTABLE ---" << endl;
    cout << "Nombre del cliente: " << nombre << endl;
    cout << "Consumo registrado: " << consumo << " m3" << endl;
    cout << "Categoria: " << categoria << endl;
    cout << "Tarifa por m3: Bs " << tarifa << endl;
    cout << "Monto fijo: Bs " << montoFijo << endl;
    cout << "Pago total: Bs " << total << endl;

    return 0;
}
