#include <iostream>
using namespace std;

double potencia(double b, int e) {
    if (e == 0) return 1;
    return b * potencia(b, e - 1);
}
int main() {
    double b;
    int e;
    cout << "Base y exponente (0 o mayor): ";
    cin >> b >> e;
    if (e >= 0)
     cout << potencia(b, e) << endl;
     return 0;
}
