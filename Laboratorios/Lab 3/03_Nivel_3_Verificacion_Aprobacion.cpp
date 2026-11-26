#include <iostream>
#include <string>
using namespace std;

int main() {
    string nombre, carrera;
    int edad, semestre;
    double promedio;

    cout << "Ingrese el nombre del estudiante: ";
    getline(cin, nombre);
    cout << "Ingrese la edad: ";
    cin >> edad;
    cin.ignore();
    cout << "Ingrese la carrera: ";
    getline(cin, carrera);
    cout << "Ingrese el semestre: ";
    cin >> semestre;
    cout << "Ingrese el promedio final: ";
    cin >> promedio;

    if (promedio >= 51) {
        cout << "El estudiante APROBO" << endl;
    } else {
        cout << "El estudiante REPROBO" << endl;
    }

    cout << "\nDATOS DEL ESTUDIANTE" << endl;
    cout << "Nombre: " << nombre << endl;
    cout << "Edad: " << edad << endl;
    cout << "Carrera: " << carrera << endl;
    cout << "Semestre: " << semestre << endl;
    cout << "Promedio final: " << promedio << endl;

    return 0;
}
