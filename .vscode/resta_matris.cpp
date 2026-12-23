#include <iostream>
using namespace std;

int main() {
    int a[10][10], b[10][10], m, n;
    cout << "Filas y columnas (max 10): ";
    cin >> m >> n;
    cout << "Matriz A:\n";
    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++)
         cin >> a[i][j];
    cout << "Matriz B:\n";
    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++) 
            cin >> b[i][j];
    cout << "Resta:\n";
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) 
            cout << a[i][j] - b[i][j] << " ";
        cout << endl;
    }
    return 0;
}
