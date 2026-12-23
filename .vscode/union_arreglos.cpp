#include <iostream>
using namespace std;

int main() {
    int u[200], t = 0, n, x;
    for (int k = 1; k <= 2; k++) {
        cout << "Tamano del arreglo " << k << " (max 100): ";
        cin >> n;
        for (int i = 0; i < n; i++) {
            cin >> x;
            bool existe = false;
            for (int j = 0; j < t; j++)
                if (u[j] == x)
                 existe = true;
            if (!existe) {
                u[t] = x;
                t++;
            }
        }
    }
    cout << "Union: ";
    for (int i = 0; i < t; i++) 
    cout << u[i] << " ";
    return 0;
}
