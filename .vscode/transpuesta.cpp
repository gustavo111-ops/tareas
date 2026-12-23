#include <iostream>
using namespace std;

int main() {
    int a[10][10], m, n;
    cout << "Filas y columnas (max 10): ";
    cin >> m >> n;
    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++) 
        cin >> a[i][j];
    cout << "Transpuesta:\n";
    for (int j = 0; j < n; j++) {
        for (int i = 0; i < m; i++) 
            cout << a[i][j] << " ";
        cout << endl;
    }
    return 0;
}
