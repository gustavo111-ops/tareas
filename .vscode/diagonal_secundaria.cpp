#include <iostream>
using namespace std;

int main() {
    int n, x, s = 0;
    cout << "Orden de la matriz: ";
    cin >> n;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) {
            cin >> x;
            if (i + j == n - 1)
             s += x;
        }
    cout << "Suma diagonal secundaria: " << s << endl;
    return 0;
}
