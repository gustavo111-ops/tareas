#include <iostream>
using namespace std;

int main() {
    double m, d;
    cout << "Importe: ";
    cin >> m;
    if (m < 100) d = 0.05;
    else if (m < 500) d = 0.10;
    else d = 0.15;
    cout << "Descuento: " << m * d << "\nTotal a pagar: " << m - m * d << endl;
    return 0;
}
