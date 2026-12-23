#include <iostream>
using namespace std;

int main() {
    double n;
    cout << "Nota (0-20): ";
    cin >> n;
    if (n < 0 || n > 20) cout << "Nota no valida\n";
    else if (n < 10.5) cout << "Desaprobado\n";
    else if (n < 14) cout << "Regular\n";
    else if (n < 17) cout << "Bueno\n";
    else cout << "Excelente\n";
    return 0;
}
