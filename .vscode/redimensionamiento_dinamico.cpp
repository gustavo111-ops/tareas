#include <iostream>
using namespace std;

int main() {
    int cap = 2, n = 0, x;
    int *a = new int[cap];
    cout << "Ingrese enteros (una letra para terminar): ";
    while (cin >> x) {
        if (n == cap) {
            int *b = new int[cap * 2];
            for (int i = 0; i < n; i++) b[i] = a[i];
            delete[] a;
            a = b;
            cap *= 2;
        }
        a[n++] = x;
    }
    for (int i = 0; i < n; i++) 
    cout << a[i] << " ";
    cout << "\nCapacidad: " << cap << endl;
    delete[] a;
    return 0;
}
