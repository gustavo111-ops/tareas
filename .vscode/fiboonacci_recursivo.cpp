#include <iostream>
using namespace std;

int fib(int n) {
    if (n < 2) return n;
    return fib(n - 1) + fib(n - 2);
}
int main() {
    int n;
    cout << "N (desde 0): ";
    cin >> n;
    if (n >= 0) 
    cout << "Termino: " << fib(n) << endl;
    return 0;
}
