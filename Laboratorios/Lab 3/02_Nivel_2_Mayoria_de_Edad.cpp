#include <iostream>
#include <string>
using namespace std;

int main() {
    string nombre, carrera;
    int edad, semestre;

    cout << "Ingrese el nombre del estudiante: ";
    getline(cin, nombre);
    cout << "Ingrese la edad: ";
    cin >> edad;
    cin.ignore();
    cout << "Ingrese la carrera: ";
    getline(cin, carrera);
    cout << "Ingrese el semestre: ";
    cin >> semestre;

    if (edad >= 18) {
        cout << "El estudiante es mayor de edad" << endl;
    } else {
        cout << "El estudiante es menor de edad" << endl;
    }

    cout << "\nDATOS DEL ESTUDIANTE" << endl;
    cout << "Nombre: " << nombre << endl;
    cout << "Edad: " << edad << endl;
    cout << "Carrera: " << carrera << endl;
    cout << "Semestre: " << semestre << endl;

    return 0;
}
