#include <iostream>
#include <string>
using namespace std;

struct Empleado {
    string nombre;
    int horas;
    float tarifa;
    float salario;
};

int main() {
    Empleado empleados[4];
    int posMayor = 0;

    
    for(int i = 0; i < 4; i++) {
        cout << "Empleado " << i + 1 << endl;

        cout << "Nombre: ";
        cin >> empleados[i].nombre;

        cout << "Horas trabajadas: ";
        cin >> empleados[i].horas;

        cout << "Tarifa por hora: ";
        cin >> empleados[i].tarifa;

        
        empleados[i].salario = empleados[i].horas * empleados[i].tarifa;

        cout << endl;
    }

    
    cout << "Listado de empleados y salarios:\n";
    for(int i = 0; i < 4; i++) {
        cout << empleados[i].nombre << " - Salario: $" << empleados[i].salario << endl;
    }

    
    for(int i = 1; i < 4; i++) {
        if(empleados[i].salario > empleados[posMayor].salario) {
            posMayor = i;
        }
    }

    cout << "\nEmpleado con el mayor salario:\n";
    cout << empleados[posMayor].nombre << " - $" << empleados[posMayor].salario << endl;

    return 0;
}
