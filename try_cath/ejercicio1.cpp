#include <iostream>
using namespace std;

int main() {
    float a, b;
    cout << "Primer numero: ";
    cin >> a;
    cout << "Segundo numero: ";
    cin >> b;

    try {
        if (b == 0) {
            throw "No se puede dividir entre cero";
        }
        cout << "Resultado: " << a / b << endl;
    } catch (const char* error) {
        cout << "Error: " << error << endl;
    }
    return 0;
}
