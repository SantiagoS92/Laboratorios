#include <iostream>
#include <iomanip>
using namespace std;

void leerPeso(double &peso);
void calcularCosto(double peso, double &costo, int &estado);
void mostrarResultado(double peso, double costo, int estado);

int main() {
    double peso, costo;
    int estado;

    leerPeso(peso);
    calcularCosto(peso, costo, estado);
    mostrarResultado(peso, costo, estado);

    return 0;
}

void leerPeso(double &peso) {
    cout << "Ingrese el peso de la carta en gramos: ";
    cin >> peso;
}

void calcularCosto(double peso, double &costo, int &estado) {
    costo = 0;
    estado = 0;

    if (peso <= 0) {
        estado = 1;
    } else if (peso < 50) {
        costo = 1.50;
    } else if (peso == 50) {
        estado = 2;
    } else if (peso <= 100) {
        costo = 4.00;
    } else if (peso <= 200) {
        costo = 6.00;
    } else if (peso <= 350) {
        costo = 10.50;
    } else if (peso <= 500) {
        costo = 15.00;
    } else {
        estado = 3;
    }
}

void mostrarResultado(double peso, double costo, int estado) {
    cout << fixed << setprecision(2);
    if (estado == 1) {
        cout << "Peso no valido." << endl;
    } else if (estado == 2) {
        cout << "Tarifa no definida para 50 g." << endl;
    } else if (estado == 3) {
        cout << "NO PUEDE ENVIAR COMO CARTA." << endl;
    } else {
        cout << "Peso: " << peso << " g" << endl;
        cout << "Costo de envio: Bs " << costo << endl;
    }
}
