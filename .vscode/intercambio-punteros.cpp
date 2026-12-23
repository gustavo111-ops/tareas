#include <iostream>
using namespace std;

void intercambiar(int *a, int *b) {
    int t = *a;
    *a = *b;
    *b = t;
}
int main() {
    int a, b;
    cout << "a y b: ";
    cin >> a >> b;
    intercambiar(&a, &b);
    cout << "a=" << a << " b=" << b << endl;
    return 0;
}
