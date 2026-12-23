#include <iostream>
using namespace std;

int main() {
    int n, t, r = 0;
    cout << "Entero positivo: ";
    cin >> n;
    t = n;
    while (t > 0) {
        r = r * 10 + t % 10;
        t = t / 10;
    }
    if (n == r) 
    cout << "Es capicua\n";
    else 
    cout << "No es capicua\n";
    return 0;
}
