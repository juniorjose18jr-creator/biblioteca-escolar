#include <iostream>
#include <string>
using namespace std;

class Libro {
private:
    string titulo, autor;
    bool disponible;
public:
    Libro(string t, string a) {
        titulo = t;
        autor = a;
        disponible = true;
    }
    void prestar() {
        if (disponible) {
            disponible = false;
            cout << "Libro prestado" << endl;
        }
        else {
            cout << "No disponible" << endl;
        }
    }
    void mostrarInfo() {
        cout << titulo << " - " << autor << " - ";
        if (disponible) cout << "Disponible" << endl;
        else cout << "Prestado" << endl;
    }
};

int main() {
    Libro l1("El Principito", "Saint-Exupery");
    Libro l2("La Odisea", "Homero");

    l1.mostrarInfo();
    l2.mostrarInfo();

    l1.prestar();
    l1.prestar();

    l1.mostrarInfo();
    return 0;
}