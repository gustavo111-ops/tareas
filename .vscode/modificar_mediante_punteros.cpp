#include <iostream>
using namespace std;

void modificar(int *p) { *p = 100; }
int main() {
    int x = 5;
    cout << "Antes: " << x << endl;
    modificar(&x);
    cout << "Despues: " << x << endl;
    return 0;
}
