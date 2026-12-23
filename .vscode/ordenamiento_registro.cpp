#include <iostream>
#include <string>
using namespace std;

struct Estudiante {
    int codigo;
    string apellido;
    double nota;
};
int main() {
    Estudiante v[3] = {{103, "Quispe", 15}, {101, "Mamani", 18}, {102, "Flores", 12}};
    for (int op = 1; op <= 3; op++) {
        for (int i = 0; i < 2; i++) {
            for (int j = 0; j < 2 - i; j++) {
                bool cambiar = false;
                if (op == 1 && v[j].apellido > v[j + 1].apellido) cambiar = true;
                if (op == 2 && v[j].nota > v[j + 1].nota) cambiar = true;
                if (op == 3 && v[j].codigo > v[j + 1].codigo) cambiar = true;
                if (cambiar) {
                    Estudiante t = v[j];
                    v[j] = v[j + 1];
                    v[j + 1] = t;
                }
            }
        }
        if (op == 1) cout << "Por apellido:\n";
        if (op == 2) cout << "Por nota:\n";
        if (op == 3) cout << "Por codigo:\n";
        for (int i = 0; i < 3; i++)
            cout << v[i].codigo << " " << v[i].apellido << " " << v[i].nota << endl;
    }
    return 0;
}
