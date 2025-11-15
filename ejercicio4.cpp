#include <iostream>
#include <string>
using namespace std;

struct Alumno {
    string apellido;
    string nombre;
    int nota1;
    int nota2;
    int nota3;
};

int main() {
    Alumno alumnos[10];
    int opcion;

    
    for(int i = 0; i < 10; i++) {
        cout << "Alumno " << i + 1 << endl;

        cout << "Apellido: ";
        cin >> alumnos[i].apellido;

        cout << "Nombre: ";
        cin >> alumnos[i].nombre;

        cout << "Nota 1: ";
        cin >> alumnos[i].nota1;

        cout << "Nota 2: ";
        cin >> alumnos[i].nota2;

        cout << "Nota 3: ";
        cin >> alumnos[i].nota3;

        cout << endl;
    }

    do {
        cout << "\n----- MENU -----\n";
        cout << "1. Cambiar notas de un alumno\n";
        cout << "2. Calcular promedio de un alumno\n";
        cout << "3. Alumno con mayor promedio\n";
        cout << "4. Alumnos desaprobados en la segunda nota\n";
        cout << "5. Salir\n";
        cout << "Elija una opcion: ";
        cin >> opcion;

        if(opcion == 1) {
            int pos;
            cout << "Ingrese numero de alumno (1 a 10): ";
            cin >> pos;
            pos = pos - 1;

            cout << "Nueva nota 1: ";
            cin >> alumnos[pos].nota1;

            cout << "Nueva nota 2: ";
            cin >> alumnos[pos].nota2;

            cout << "Nueva nota 3: ";
            cin >> alumnos[pos].nota3;
        }

        else if(opcion == 2) {
            int pos;
            cout << "Ingrese numero de alumno (1 a 10): ";
            cin >> pos;
            pos = pos - 1;

            float prom = (alumnos[pos].nota1 + alumnos[pos].nota2 + alumnos[pos].nota3) / 3.0;

            cout << "Promedio de " << alumnos[pos].apellido << ": " << prom << endl;
        }

        else if(opcion == 3) {
            int posMayor = 0;
            float promMayor = 0;

            for(int i = 0; i < 10; i++) {
                float prom = (alumnos[i].nota1 + alumnos[i].nota2 + alumnos[i].nota3) / 3.0;
                if(prom > promMayor) {
                    promMayor = prom;
                    posMayor = i;
                }
            }

            cout << "Alumno con mayor promedio:\n";
            cout << alumnos[posMayor].apellido << ", " 
                 << alumnos[posMayor].nombre 
                 << " - Promedio: " << promMayor << endl;
        }

        else if(opcion == 4) {
            cout << "Alumnos desaprobados en la segunda nota (nota2 < 6):\n";
            for(int i = 0; i < 10; i++) {
                if(alumnos[i].nota2 < 6) {
                    cout << alumnos[i].apellido << ", " << alumnos[i].nombre 
                         << " - Nota2: " << alumnos[i].nota2 << endl;
                }
            }
        }

    } while(opcion != 5);

    return 0;
}
