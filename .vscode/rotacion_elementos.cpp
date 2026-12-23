#include <iostream>
using namespace std;

int main() {
    int a[100], r[100], n, k;
    cout << "N (1 a 100): ";
    cin >> n;
    for (int i = 0; i < n; i++) 
    cin >> a[i];
    cout << "K (0 o mayor): ";
    cin >> k;
    for (int i = 0; i < n; i++) 
    r[(i + k) % n] = a[i];
    for (int i = 0; i < n; i++) 
    cout << r[i] << " ";
    return 0;
}
