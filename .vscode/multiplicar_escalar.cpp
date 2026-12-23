#include <iostream>
using namespace std;

int main() {
    int a[10][10], m, n, k;
    cout << "Filas y columnas (max 10): ";
    cin >> m >> n;
    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++) 
        cin >> a[i][j];
    cout << "Escalar: ";
    cin >> k;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) 
            cout << a[i][j] * k << " ";
        cout << endl;
    }
    return 0;
}
