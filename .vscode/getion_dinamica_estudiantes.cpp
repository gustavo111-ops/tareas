#include <iostream>
#include <string>
using namespace std;

struct Estudiante {
    int codigo;
    string nombre;
    double nota;
};
int main() {
    Estudiante *v = new Estudiante[1];
    int n = 0, op;
    do {
        cout << "1.Registrar 2.Listar 0.Salir: ";
        cin >> op;
        if (op == 1) {
            Estudiante *nuevo = new Estudiante[n + 1];
            for (int i = 0; i < n; i++) nuevo[i] = v[i];
            delete[] v;
            v = nuevo;
            Estudiante *p = v + n;
            cout << "Codigo: ";
            cin >> p->codigo;
            cout << "Nombre (sin espacios): ";
            cin >> p->nombre;
            cout << "Nota: ";
            cin >> p->nota;
            n++;
        }
        if (op == 2) {
            for (Estudiante *p = v; p < v + n; p++)
                cout << p->codigo << " " << p->nombre << " " << p->nota << endl;
        }
    } while (op != 0);
    delete[] v;
    return 0;
}
