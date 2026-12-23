#include <iostream>
using namespace std;

int main() {
    int v[5] = {10, 20, 30, 40, 50};
    int pos;
    cout << "Posicion (0 a 4): ";
    cin >> pos;

    try {
        if (pos < 0 || pos > 4) {
            throw "Posicion fuera del rango";
        }
        cout << "Elemento: " << v[pos] << endl;
    } catch (const char* error) {
        cout << "Error: " << error << endl;
    }
    return 0;
}
