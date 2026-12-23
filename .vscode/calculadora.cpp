#include <iostream>
using namespace std;

int main() {
    double a, b;
    char op;
    cout << "Operacion (ej. 4 + 5): ";
    cin >> a >> op >> b;
    switch (op) {
    case '+': cout << a + b << endl; break;
    case '-': cout << a - b << endl; break;
    case '*': cout << a * b << endl; break;
    case '/':
        if (b != 0) cout << a / b << endl;
        else cout << "No se puede dividir entre cero\n";
        break;
    default: cout << "Operacion no valida\n";
    }
    return 0;
}
