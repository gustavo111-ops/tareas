#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Entero: ";
    cin >> n;
    int d = n % 10;
    if (d < 0) d = -d;
    cout << "Ultimo digito: " << d << endl;
    return 0;
}
