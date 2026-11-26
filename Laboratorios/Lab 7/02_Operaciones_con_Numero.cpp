#include <iostream>
using namespace std;

int leerNumero();
long long sumarHastaN(int n);
int contarDigitos(int n);
int sumarDigitos(int n);
void mostrarResultados(long long suma, int cantidadDigitos, int sumaDigitosNumero);

int main() {
    int numero;
    long long suma;
    int cantidadDigitos, sumaDigitosNumero;

    numero = leerNumero();
    suma = sumarHastaN(numero);
    cantidadDigitos = contarDigitos(numero);
    sumaDigitosNumero = sumarDigitos(numero);
    mostrarResultados(suma, cantidadDigitos, sumaDigitosNumero);

    return 0;
}

int leerNumero() {
    int n;

    do {
        cout << "Ingrese un numero entero positivo: ";
        cin >> n;
        if (n <= 0) {
            cout << "El numero debe ser mayor que cero." << endl;
        }
    } while (n <= 0);

    return n;
}

long long sumarHastaN(int n) {
    int i;
    long long suma = 0;

    for (i = 1; i <= n; i++) {
        suma += i;
    }

    return suma;
}

int contarDigitos(int n) {
    int cantidad = 0;

    while (n > 0) {
        cantidad++;
        n /= 10;
    }

    return cantidad;
}

int sumarDigitos(int n) {
    int suma = 0;
    int digito;

    do {
        digito = n % 10;
        suma += digito;
        n /= 10;
    } while (n > 0);

    return suma;
}

void mostrarResultados(long long suma, int cantidadDigitos, int sumaDigitosNumero) {
    cout << "\nSuma de los numeros desde 1 hasta N: " << suma << endl;
    cout << "Cantidad de digitos: " << cantidadDigitos << endl;
    cout << "Suma de los digitos: " << sumaDigitosNumero << endl;
}
