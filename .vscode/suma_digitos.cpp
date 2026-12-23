#include <iostream>
using namespace std;

int main() {
    int n, s = 0;
    cout << "Entero: ";
    cin >> n;
    if (n < 0) n = -n;
    while (n > 0) {
        s = s + n % 10;
        n = n / 10;
    }
    cout << "Suma de digitos: " << s << endl;
    return 0;
}
