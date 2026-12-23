#include <iostream>
using namespace std;

int main() {
    int a[] = {8, 3, 9, 3, 5, 3}, x;
    bool f = false;
    cout << "Buscar: ";
    cin >> x;
    for (int i = 0; i < 6; i++)
        if (a[i] == x) {
            cout << "Posicion: " << i << endl;
            f = true;
        }
    if (!f)
     cout << "No encontrado\n";
    return 0;
}
