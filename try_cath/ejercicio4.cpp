#include <iostream>
using namespace std;

int main() {
    float a, b;
    char op;
    cout << "Primer numero: ";
    cin >> a;
    cout << "Operacion (+ - * /): ";
    cin >> op;
    cout << "Segundo numero: ";
    cin >> b;

    try {
        if (op == '+') {
            cout << "Resultado: " << a + b << endl;
        } else if (op == '-') {
            cout << "Resultado: " << a - b << endl;
        } else if (op == '*') {
            cout << "Resultado: " << a * b << endl;
        } else if (op == '/') {
            if (b == 0) {
                throw "No se puede dividir entre cero";
            }
            cout << "Resultado: " << a / b << endl;
        } else {
            throw "Operacion no valida";
        }
    } catch (const char* error) {
        cout << "Error: " << error << endl;
    }
    return 0;
}
