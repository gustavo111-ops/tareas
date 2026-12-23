#include <iostream>
using namespace std;

int main() {
    int edad;
    cout << "Ingrese la edad: ";
    cin >> edad;

    try {
        if (edad < 0) {
            throw "La edad no puede ser negativa";
        }
        cout << "Edad: " << edad << endl;
    } catch (const char* error) {
        cout << "Error: " << error << endl;
    }
    return 0;
}

