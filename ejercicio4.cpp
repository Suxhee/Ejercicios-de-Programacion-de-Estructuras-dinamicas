/*Crea un programa que maneje una matriz 5x5 de enteros. Implementa funciones para: 
1. Rellenar la matriz con números aleatorios. 
2. Calcular la suma de cada fila y cada columna. 
3. Encontrar el número mayor de la matriz y su posición. */

#include <iostream>
#include <cstdlib> 
#include <ctime>
using namespace std;

const int N = 5;


void linea(int n = 50, char c = '-') {
    for (int i = 0; i < n; ++i) cout << c;
    cout << "\n";
}
void titulo(const string& t) {
    linea(50, '=');
    cout << t << "\n";
    linea(50, '=');
}

void rellenoRandom(int a[N][N]) {
    for (int i = 0; i < N; ++i)
        for (int j = 0; j < N; ++j)
            a[i][j] = rand() % 100; 
}

void imprimirMatriz(const int a[N][N]) {
    cout << "MATRIZ " << N << "x" << N << ":\n";
    for (int i = 0; i < N; ++i) {
        for (int j = 0; j < N; ++j) {
            cout << a[i][j] << "\t";
        }
        cout << "\n";
    }
}

void sumaFilas(const int a[N][N], int out[N]) {
    for (int i = 0; i < N; ++i) {
        int s = 0;
        for (int j = 0; j < N; ++j) s += a[i][j];
        out[i] = s;
    }
}

void sumaColumnas(const int a[N][N], int out[N]) {
    for (int j = 0; j < N; ++j) {
        int s = 0;
        for (int i = 0; i < N; ++i) s += a[i][j];
        out[j] = s;
    }
}

void maximoYPosicion(const int a[N][N], int &maxVal, int &fila, int &col) {
    maxVal = a[0][0];
    fila = 0; col = 0;
    for (int i = 0; i < N; ++i)
        for (int j = 0; j < N; ++j)
            if (a[i][j] > maxVal) { maxVal = a[i][j]; fila = i; col = j; }
}


int main() {
    srand((unsigned)time(0));

    int m[N][N];           
    bool tieneDatos = false;

    int opcion;
    do {
        titulo("MATRIZ 5x5 - MENU");
        cout << "1) Rellenar matriz con aleatorios\n";
        cout << "2) Mostrar matriz\n";
        cout << "3) Suma de cada fila\n";
        cout << "4) Suma de cada columna\n";
        cout << "5) Numero mayor y su posicion\n";
        cout << "0) Salir\n";
        linea();
        cout << "Opcion: ";
        cin >> opcion;

        switch (opcion) {
            case 1: {
                rellenoRandom(m);
                tieneDatos = true;
                linea();
                cout << "Matriz rellenada con numeros aleatorios [0..99].\n";
                linea();
                break;
            }
            case 2: {
                if (!tieneDatos) { cout << "Primero rellena la matriz (opcion 1).\n"; break; }
                titulo("MOSTRAR MATRIZ");
                imprimirMatriz(m);
                linea();
                break;
            }
            case 3: {
                if (!tieneDatos) { cout << "Primero rellena la matriz (opcion 1).\n"; break; }
                titulo("SUMA POR FILAS");
                int sFilas[N];
                sumaFilas(m, sFilas);
                for (int i = 0; i < N; ++i) {
                    cout << "Fila " << i << " = " << sFilas[i] << "\n";
                }
                linea();
                break;
            }
            case 4: {
                if (!tieneDatos) { cout << "Primero rellena la matriz (opcion 1).\n"; break; }
                titulo("SUMA POR COLUMNAS");
                int sCols[N];
                sumaColumnas(m, sCols);
                for (int j = 0; j < N; ++j) {
                    cout << "Columna " << j << " = " << sCols[j] << "\n";
                }
                linea();
                break;
            }
            case 5: {
                if (!tieneDatos) { cout << "Primero rellena la matriz (opcion 1).\n"; break; }
                titulo("MAYOR Y POSICION");
                int mayor, f, c;
                maximoYPosicion(m, mayor, f, c);
                cout << "Mayor: " << mayor << " en (fila=" << f << ", col=" << c << ")\n";
                cout << "(Indices basados en 0)\n";
                linea();
                break;
            }
            case 0:
                cout << "Saliendo...\n";
                break;
            default:
                cout << "Opcion invalida.\n";
        }
    } while (opcion != 0);

    return 0;
}
