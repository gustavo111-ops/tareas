#include <iostream>
using namespace std;

int main() {
    int a[] = {1, 3, 3, 3, 7, 9}, x, l = 0, r = 5, pos = -1;
    cout << "Buscar: ";
    cin >> x;
    while (l <= r) {
        int m = (l + r) / 2;
        if (a[m] == x) {
            pos = m;
            r = m - 1;
        } else if (a[m] < x) 
        l = m + 1;
        else 
        r = m - 1;
    }
    cout << "Primera posicion (-1 si no existe): " << pos << endl;
    return 0;
}
