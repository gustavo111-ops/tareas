#include <iostream>
using namespace std;

int main() {
    int n, c = 0;
    cout << "Numero: ";
    cin >> n;
    for (int i = 1; i <= n; i++)
        if (n % i == 0) 
        c++;
    if (c == 2) 
    cout << "Es primo\n";
    else 
    cout << "No es primo\n";
    return 0;
}

