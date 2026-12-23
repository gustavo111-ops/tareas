#include <iostream>
using namespace std;

int main() {
    long long n, r = 0;
    cout << "Entero: ";
    cin >> n;
    while (n != 0) {
        r = r * 10 + n % 10;
        n /= 10;
    }
    cout << "Invertido: " << r << endl;
    return 0;
}
