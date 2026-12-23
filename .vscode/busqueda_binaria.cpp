#include <iostream>
using namespace std;

int main() {
    int a[] = {1, 3, 5, 7, 9, 11}, x, l = 0, r = 5, pos = -1;
    cout << "Buscar: ";
    cin >> x;
    while (l <= r) {
        int m = (l + r) / 2;
        if (a[m] == x) {
            pos = m;
            break;
        }
        if (a[m] < x) 
        l = m + 1;
        else 
        r = m - 1;
    }
    if (pos >= 0) 
    cout << "Posicion: " << pos << endl;
    else
     cout << "No encontrado\n";
    return 0;
}
