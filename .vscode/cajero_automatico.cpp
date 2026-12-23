#include <iostream>
using namespace std;

int main() {
    double saldo = 1000, m;
    cout << "Saldo: " << saldo << "\nMonto a retirar: ";
    cin >> m;
    if (m <= 0) cout << "Monto no valido\n";
    else if (m > saldo) cout << "Saldo insuficiente\n";
    else {
        saldo -= m;
        cout << "Retiro exitoso. Saldo: " << saldo << endl;
    }
    return 0;
}
