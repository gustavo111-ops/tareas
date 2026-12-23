#include <iostream>
using namespace std;

int main() {
    double n;
    cout << "Numero: ";
    cin >> n;
    if (n > 0) cout << "Positivo\n";
    else if (n < 0) cout << "Negativo\n";
    else cout << "neutro\n";

    return 0;
}
