#include <iostream>
using namespace std;

bool esPar(int n) { return n % 2 == 0; }
int main() {
    int n;
    cout << "Numero: ";
    cin >> n;
    if (esPar(n)) 
    cout << "Par\n";
    else 
    cout << "Impar\n";
    return 0;
}
