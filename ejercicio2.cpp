#include <iostream>
#include <string>
using namespace std;

struct Producto {
    string codigo;
    string nombre;
    float precio;
    int cantidad;
};

int main() {
    Producto productos[5];
    float totalInventario = 0;

    
    for(int i = 0; i < 5; i++) {
        cout << "Producto " << i + 1 << endl;

        cout << "Codigo: ";
        cin >> productos[i].codigo;

        cout << "Nombre: ";
        cin >> productos[i].nombre;

        cout << "Precio unitario: ";
        cin >> productos[i].precio;

        cout << "Cantidad en stock: ";
        cin >> productos[i].cantidad;

        cout << endl;
    }

    
    for(int i = 0; i < 5; i++) {
        totalInventario = totalInventario + (productos[i].precio * productos[i].cantidad);
    }

    cout << "Valor total del inventario: $" << totalInventario << endl;


    
    cout << "\nProductos con stock menor a 10:\n";
    for(int i = 0; i < 5; i++) {
        if(productos[i].cantidad < 10) {
            cout << productos[i].nombre << " - Stock: " << productos[i].cantidad << endl;
        }
    }

    return 0;
}
