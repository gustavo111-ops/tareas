#include <iostream>
using namespace std;

int main() {
    int x = 25;
    int *p = &x;
    cout << "Valor: " << *p << "\nDireccion: " << p << endl;
    return 0;
}
