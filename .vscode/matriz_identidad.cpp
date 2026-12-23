#include <iostream>
using namespace std;

int main() {
    int n, x;
    bool ok = true;
    cout << "Orden de la matriz: ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> x;
            if (i == j && x != 1) 
            ok = false;
            if (i != j && x != 0)
             ok = false;
        }
    }
    if (ok) 
    cout << "Es identidad\n";
    else 
    cout << "No es identidad\n";
    return 0;
}
