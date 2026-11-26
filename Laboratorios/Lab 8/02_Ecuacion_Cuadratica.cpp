#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

void leerCoeficientes(double &a, double &b, double &c);
double calcularDiscriminante(double a, double b, double c);
void calcularRaices(double a, double b, double discriminante, double &x1, double &x2);
void mostrarResultado(double a, double discriminante, double x1, double x2);

int main() {
    double a, b, c, discriminante, x1 = 0, x2 = 0;

    leerCoeficientes(a, b, c);

    if (a == 0) {
        cout << "La ecuacion no es cuadratica porque a = 0." << endl;
    } else {
        discriminante = calcularDiscriminante(a, b, c);
        if (discriminante >= 0) {
            calcularRaices(a, b, discriminante, x1, x2);
        }
        mostrarResultado(a, discriminante, x1, x2);
    }

    return 0;
}

void leerCoeficientes(double &a, double &b, double &c) {
    cout << "Ingrese el coeficiente a: ";
    cin >> a;
    cout << "Ingrese el coeficiente b: ";
    cin >> b;
    cout << "Ingrese el coeficiente c: ";
    cin >> c;
}

double calcularDiscriminante(double a, double b, double c) {
    return b * b - 4 * a * c;
}

void calcularRaices(double a, double b, double discriminante, double &x1, double &x2) {
    double raiz;

    raiz = sqrt(discriminante);
    x1 = (-b + raiz) / (2 * a);
    x2 = (-b - raiz) / (2 * a);
}

void mostrarResultado(double a, double discriminante, double x1, double x2) {
    cout << fixed << setprecision(2);
    cout << "Discriminante: " << discriminante << endl;

    if (a == 0) {
        cout << "No es una ecuacion cuadratica." << endl;
    } else if (discriminante > 0) {
        cout << "Existen dos soluciones reales distintas." << endl;
        cout << "x1 = " << x1 << endl;
        cout << "x2 = " << x2 << endl;
    } else if (discriminante == 0) {
        cout << "Existe una solucion real doble." << endl;
        cout << "x1 = x2 = " << x1 << endl;
    } else {
        cout << "No existen soluciones reales." << endl;
    }
}
