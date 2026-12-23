#include <iostream>
using namespace std;

int main() {
    int a[3][3] = {{1, 4, 7}, {2, 5, 8}, {3, 6, 9}}, x, i = 0, j = 2;
    cout << "Buscar: ";
    cin >> x;
    while (i < 3 && j >= 0) {
        if (a[i][j] == x) {
            cout << "Fila " << i << ", columna " << j << endl;
            return 0;
        }
        if (a[i][j] > x) 
        j--;
        else 
        i++;
    }
    cout << "No encontrado\n";
    return 0;
}
