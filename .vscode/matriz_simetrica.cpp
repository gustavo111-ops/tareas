#include <iostream>
using namespace std;

int main() {
    int a[10][10], n;
    bool ok = true;
    cout << "Orden de la matriz (max 10): ";
    cin >> n;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) 
        cin >> a[i][j];
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            if (a[i][j] != a[j][i]) 
            ok = false;
    if (ok) 
    cout << "Es simetrica\n";
    else
     cout << "No es simetrica\n";
    return 0;
}
