#include <iostream>
using namespace std;

int main() {
    int a[] = {8, 3, 9, 1, 5}, x, pos = -1;
    cout << "Buscar: ";
    cin >> x;
    for (int i = 0; i < 5; i++)
        if (a[i] == x) {
            pos = i;
            break;
        }
    if (pos >= 0) cout << "Posicion: " << pos << endl;
    else cout << "No encontrado\n";
    return 0;
}
