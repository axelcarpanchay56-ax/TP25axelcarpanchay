#include <iostream>
#include <string>   
using namespace std;

struct Libro {
    string titulo;
    string autor;
    int anio;
    int paginas;
};

int main() {
    Libro libros[3];

    
    for(int i = 0; i < 3; i++) {
        cout << "Libro " << i + 1 << endl;

        cout << "Titulo: ";
        cin >> libros[i].titulo;   

        cout << "Autor: ";
        cin >> libros[i].autor;    

        cout << "Anio de publicacion: ";
        cin >> libros[i].anio;

        cout << "Numero de paginas: ";
        cin >> libros[i].paginas;

        cout << endl;
    }

    
    cout << "Libros publicados despues del 2010:\n";

    for(int i = 0; i < 3; i++) {
        if(libros[i].anio > 2010) {
            cout << "Titulo: " << libros[i].titulo << endl;
            cout << "Autor: " << libros[i].autor << endl;
            cout << "Anio: " << libros[i].anio << endl;
            cout << "Paginas: " << libros[i].paginas << endl;
            cout << "------------------------\n";
        }
    }

    return 0;
}

