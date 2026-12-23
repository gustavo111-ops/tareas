#include <iostream>
using namespace std;

int main() {
    int n, s = 0;
    cout << "Numero: ";
    cin >> n;
    for (int i = 1; i < n; i++)
        if (n % i == 0) 
        s = s + i;
    if (n > 0 && s == n) 
    cout << "Es perfecto\n";
    else 
    cout << "No es perfecto\n";
    return 0;
}
