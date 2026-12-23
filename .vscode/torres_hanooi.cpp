#include <iostream>
using namespace std;

void hanoi(int n, char o, char d, char a) {
    if (n <= 0) return;
    hanoi(n - 1, o, a, d);
    cout << "Disco " << n << ": " << o << " -> " << d << endl;
    hanoi(n - 1, a, d, o);
}
int main() {
    int n;
    cout << "Numero de discos: ";
    cin >> n;
    hanoi(n, 'A', 'C', 'B');
    return 0;
}
