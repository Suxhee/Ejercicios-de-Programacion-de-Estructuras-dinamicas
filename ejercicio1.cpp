/*Crea un programa que almacene las notas de N estudiantes en un array. 
Usa una función que calcule el promedio de las notas y otra que determine cuántos 
estudiantes aprobaron y reprobaron*/ 

#include <iostream>
#include <vector>

using namespace std;

const double NotaMINAprobar = 6.0; 

void leerNotas(vector<double>& notas) {
    for (int i = 0; i < (int)notas.size(); i++) {
        double num;
        while (true) {
            cout << "Nota del estudiante " << i + 1 << " (0 a 10): ";
            cin >> num;

            if (cin.fail()) {
                cout << "Porque estas escribiendo palabras? o fue miss-click?. Intentalo de nuevo." << endl;
                cin.clear();
                cin.ignore(10000, '\n');
                continue; 
            }
            if (num < 0.0 || num > 10.0) {
                cout << "El rango de notas es (0-10). Intentalo de nuevo." << endl;
                continue;
            }
            notas[i] = num; 
            break;         
        }
    }
}

double calcularPromedio(const vector<double>& notas) {
    if (notas.size() == 0) return 0.0;

    double suma = 0.0;
    for (int i = 0; i < (int)notas.size(); i++) {
        suma = suma + notas[i]; 
    }
    return suma / notas.size();
}

void contarAprobados(const vector<double>& notas, double minima, int& aprobados, int& reprobados) {
    aprobados = 0;
    reprobados = 0;
    for (int i = 0; i < (int)notas.size(); i++) {
        if (notas[i] >= minima) {
            aprobados = aprobados + 1;   
        } else {
            reprobados = reprobados + 1; 
        }
    }
}

int main() {
    int students;
    cout << "Cantidad de estudiantes: ";
    cin >> students;

    if (students <= 0) {
        cout << "No hay estudiantes (o escribiste 0 a proposito?)" << endl;
        return 0;
    }

    vector<double> notas(students);
    leerNotas(notas);  
    double promedio = calcularPromedio(notas);
    int aprobados, reprobados;
    contarAprobados(notas, NotaMINAprobar, aprobados, reprobados);

    cout << endl;
    cout << "===== Resultados -w- =====" << endl;
    cout << "Promedio: " << promedio << endl;
    cout << "Aprobados (minimo de nota " << NotaMINAprobar << "): " << aprobados << endl;
    cout << "Reprobados: " << reprobados << endl;
    return 0;
}
