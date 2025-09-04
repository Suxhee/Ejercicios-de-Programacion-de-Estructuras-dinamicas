#include <iostream>
#include <string>
using namespace std;

struct Producto {
    int codigo;
    string nombre;   
    double precio;
    int cantidad;
};

void linea(int n = 60, char c = '-') {
    for (int i = 0; i < n; ++i) cout << c;
    cout << "\n";
}

void titulo(const string& t) {
    linea(60, '=');
    cout << t << "\n";
    linea(60, '=');
}


int buscarPorCodigo(Producto* inv, int n, int codigo) {
    for (int i = 0; i < n; ++i) {
        if (inv[i].codigo == codigo) return i;
    }
    return -1;
}

double valorTotalInventario(Producto* inv, int n) {
    double total = 0.0;
    for (int i = 0; i < n; ++i) {
        total += inv[i].precio * inv[i].cantidad;
    }
    return total;
}


void agregarProducto(Producto *&inv, int &n) {
    Producto p;
    titulo("AGREGAR PRODUCTO");

    while (true) {
        cout << "Codigo (unico): ";
        cin >> p.codigo;

        if (buscarPorCodigo(inv, n, p.codigo) == -1) {
            break; 
        } else {
            linea();
            cout << " Ese codigo ya existe!!. Intenta con otro.\n";
            linea();
        }
    }

    cout << "Nombre (SIN espacios): ";
    cin >> p.nombre;
    cout << "Precio: ";
    cin >> p.precio;
    cout << "Cantidad: ";
    cin >> p.cantidad;

   
    Producto* nuevo = new Producto[n + 1];
    for (int i = 0; i < n; ++i) nuevo[i] = inv[i];
    nuevo[n] = p;

    delete[] inv;
    inv = nuevo;
    n++;

    linea();
    cout << "Producto agregado.\n";
    linea();
}


void mostrarProducto(const Producto& p) {
    cout << "+--------------------------------------+\n";
    cout << "|  Codigo   : " << p.codigo   << "\n";
    cout << "|  Nombre   : " << p.nombre   << "\n";
    cout << "|  Precio   : $" << p.precio  << "\n";
    cout << "|  Cantidad : " << p.cantidad << "\n";
    cout << "|  Subtotal : $" << (p.precio * p.cantidad) << "\n";
    cout << "+--------------------------------------+\n";
}

void listarTodos(Producto* inv, int n) {
    titulo("LISTA DE PRODUCTOS");
    if (n == 0) {
        cout << "Inventario vacio.\n";
        linea();
        return;
    }

    cout << "CODIGO\t| NOMBRE\t| PRECIO($)\t| CANT.\t| SUBTOTAL($)\n";
    linea(60, '-');

    double total = 0.0;
    for (int i = 0; i < n; ++i) {
        double sub = inv[i].precio * inv[i].cantidad;
        total += sub;

        cout << inv[i].codigo << "\t| "
             << inv[i].nombre << "\t | $"
             << inv[i].precio << "\t|"
             << inv[i].cantidad << "\t| $"
             << sub << "\n";
    }

    linea(60, '-');
    cout << "TOTAL INVENTARIO: $" << total << "\n";
    linea(60, '=');
}


int main() {
    Producto* inventario = nullptr;
    int n = 0;

    int opcion;
    do {
        titulo("INVENTARIO - MENU");
        cout << "1) Agregar producto\n";
        cout << "2) Buscar producto por codigo\n";
        cout << "3) Valor total del inventario\n";
        cout << "4) Listar todos\n";
        cout << "0) Salir\n";
        linea();
        cout << "Opcion: ";
        cin >> opcion;

        switch (opcion) {
            case 1: {
                agregarProducto(inventario, n);
                break;
            }
            case 2: {
                titulo("BUSCAR POR CODIGO");
                int cod;
                cout << "Codigo a buscar: ";
                cin >> cod;
                linea();
                int pos = buscarPorCodigo(inventario, n, cod);
                if (pos == -1) {
                    cout << "No se encontro el producto.\n";
                } else {
                    cout << "Producto encontrado:\n";
                    mostrarProducto(inventario[pos]);
                }
                break;
            }
            case 3: {
                titulo("VALOR TOTAL DEL INVENTARIO");
                double total = valorTotalInventario(inventario, n);
                cout << "Total: $" << total << "\n";
                linea(60, '=');
                break;
            }
            case 4: {
                listarTodos(inventario, n);
                break;
            }
            case 0:
                cout << "Saliendo del menu...\n";
                break;
            default:
                cout << "Opcion invalida.\n";
        }
    } while (opcion != 0);

    delete[] inventario; 
    return 0;
}