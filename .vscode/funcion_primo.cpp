#include <iostream>
using namespace std;

bool esPrimo(int n) {
    int c = 0;
    for (int i = 1; i <= n; i++)
        if (n % i == 0) c++;
    return c == 2;
}
int main() {
    int n;
    cout << "Numero: ";
    cin >> n;
    if (esPrimo(n))
     cout << "Es primo\n";
    else 
     cout << "No es primo\n";
    return 0;
}
