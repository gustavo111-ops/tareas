#include <iostream>
using namespace std;

int main() {
    long long n;
    int c = 0;
    cout << "Entero: ";
    cin >> n;
    do {
        c++;
        n /= 10;
    } while (n != 0);
    cout << "Cantidad de digitos: " << c << endl;
    return 0;
}
