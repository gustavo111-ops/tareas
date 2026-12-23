#include <iostream>
#include <string>
using namespace std;

struct Estudiante {
    int codigo;
    string nombre;
    double nota;
};
int main() {
    Estudiante v[3] = {{101, "Ana", 18}, {102, "Luis", 14}, {103, "Maria", 16}};
    int op, codigo = 0;
    string nombre;
    double nota = 0;
    do {
        cout << "\n1.Codigo |2.Nombre |3.Nota |0.Salir: ";
        cin >> op;
        if (op == 1) {
            cout << "Codigo: ";
            cin >> codigo;
        }
        if (op == 2) {
            cout << "Nombre: ";
            cin >> nombre;
        }
        if (op == 3) {
            cout << "Nota: ";
            cin >> nota;
        }
        if (op >= 1 && op <= 3) {
            bool hallado = false;
            for (int i = 0; i < 3; i++) {
                if ((op == 1 && v[i].codigo == codigo) ||
                    (op == 2 && v[i].nombre == nombre) ||
                    (op == 3 && v[i].nota == nota)) {
                    cout << v[i].codigo << " " << v[i].nombre << " " << v[i].nota
                         << endl;
                    hallado = true;
                }
            }
            if (!hallado) 
            cout << "No encontrado\n";
        }
    } while (op != 0);
    return 0;
}
