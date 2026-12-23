#include <iostream>
using namespace std;

int mcd(int a, int b) {
    while (b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }
    return a;
}
int main() {
    int a, b;
    cout << "Dos numeros positivos: ";
    cin >> a >> b;
    cout << "MCM: " << a / mcd(a, b) * b << endl;
    return 0;
}
