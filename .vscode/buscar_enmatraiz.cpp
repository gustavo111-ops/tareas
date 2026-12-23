#include <iostream>
using namespace std;

int main() {
    int a[3][3] = {{4, 8, 1}, {9, 2, 7}, {3, 6, 5}}, x;
    bool f = false;
    cout << "Buscar: ";
    cin >> x;
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            if (a[i][j] == x) {
                cout << "Fila " << i << ", columna " << j << endl;
                f = true;
            }
    if (!f) cout << "No encontrado\n";
    return 0;
}
