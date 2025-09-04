/* Define un struct Empleado con: nombre, edad, salario. 
En el main, pide los datos de 5 empleados y guárdalos en un array de struct.Crea funciones para: 
1. Mostrar la lista de empleados. 
2. Encontrar el empleado con mayor salario.*/

#include <iostream>
#include <string>

using namespace std;

struct Empleado {
    string name;
    int edad;
    double money;
};

void escribirNombres(Empleado empleados[], int n) {
    for (int i = 0; i < n; i++) {
        cout << "\n Empleado #" << (i + 1) << endl;
        cout << "Nombre (sin espacios): ";
        cin >> empleados[i].name;
        cout << "Edad: ";
        cin >> empleados[i].edad;
        cout << "Salario: ";
        cin >> empleados[i].money;
    }
}

void mostrarEmpleados(const Empleado empleados[], int n) {
    cout << "\n===== Lista de Empleados =====\n";
    for (int i = 0; i < n; i++) {
        cout << (i + 1) << ") "
             << "Nombre: " << empleados[i].name
             << " | Edad: " << empleados[i].edad
             << " | Salario: " << empleados[i].money << endl;
    }
}

int indiceMayorSalario(const Empleado empleados[], int n) {
    int EmplMax = 0; 
    for (int i = 1; i < n; i++) {
        if (empleados[i].money > empleados[EmplMax].money) {
            EmplMax = i;
        }
    }
    return EmplMax;
}

int main() {
    const int N = 5;
    Empleado empleados[N];

    escribirNombres(empleados, N);
    mostrarEmpleados(empleados, N);

    int idx = indiceMayorSalario(empleados, N);

    cout << "\n****Empleado con mayor salario:****";
    cout << "      >Nombre" << empleados[idx].name << endl;
    cout << "      >Salario: " << empleados[idx].money << endl;

    return 0;
}
