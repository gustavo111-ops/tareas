#include <iostream>
using namespace std;

int main() {
    int a[100], n;
    cout << "N (max 100): ";
    cin >> n;
    for (int i = 0; i < n; i++) 
    cin >> a[i];
    cout << "Arreglo: ";
    for (int i = 0; i < n; i++) 
    cout << a[i] << " ";
    return 0;
}
