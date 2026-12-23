#include <iostream>
using namespace std;

int main() {
    int a[10][10], b[10][10], m, n, p, q;
    cout << "Dimensiones de A (max 10): ";
    cin >> m >> n;
    cout << "Dimensiones de B (max 10): ";
    cin >> p >> q;
    if (n != p) {
        cout << "No se pueden multiplicar\n";
        return 0;
    }
    cout << "Matriz A:\n";
    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++) 
        cin >> a[i][j];
    cout << "Matriz B:\n";
    for (int i = 0; i < p; i++)
        for (int j = 0; j < q; j++) 
        cin >> b[i][j];
    cout << "Producto:\n";
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < q; j++) {
            int s = 0;
            for (int k = 0; k < n; k++) 
            s = s + a[i][k] * b[k][j];
            cout << s << " ";
        }
        cout << endl;
    }
    return 0;
}
