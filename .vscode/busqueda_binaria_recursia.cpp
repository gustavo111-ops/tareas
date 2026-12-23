#include <iostream>
using namespace std;

int buscar(int a[], int l, int r, int x) {
    if (l > r) return -1;
    int m = (l + r) / 2;
    if (a[m] == x) return m;
    if (a[m] < x) return buscar(a, m + 1, r, x);
    return buscar(a, l, m - 1, x);
}
int main() {
    int a[6] = {1, 3, 5, 7, 9, 11}, x;
    cout << "Buscar: ";
    cin >> x;
    int p = buscar(a, 0, 5, x);
    if (p >= 0) 
    cout << "Posicion: " << p << endl;
    else
     cout << "No encontrado\n";
    return 0;
}
