#include <iostream>
using namespace std;

void leerNumero(int &n);
void descomponerNumero(int n, int &u, int &d, int &c, int &m);
void mostrarDigitos(int u, int d, int c, int m);

int main() {
    int n, u, d, c, m;

    leerNumero(n);
    descomponerNumero(n, u, d, c, m);
    mostrarDigitos(u, d, c, m);

    return 0;
}

void leerNumero(int &n) {
    do {
        cout << "Ingrese un numero entero positivo menor que 10000: ";
        cin >> n;
        if (n < 1 || n >= 10000) {
            cout << "Numero fuera del rango permitido." << endl;
        }
    } while (n < 1 || n >= 10000);
}

void descomponerNumero(int n, int &u, int &d, int &c, int &m) {
    u = n % 10;
    d = (n / 10) % 10;
    c = (n / 100) % 10;
    m = (n / 1000) % 10;
}

void mostrarDigitos(int u, int d, int c, int m) {
    cout << "Unidades: " << u << endl;
    cout << "Decenas: " << d << endl;
    cout << "Centenas: " << c << endl;
    cout << "Unidades de mil: " << m << endl;
}
