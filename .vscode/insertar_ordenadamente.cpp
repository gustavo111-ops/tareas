#include <iostream>
using namespace std;

int main() {
    int a[6] = {2, 4, 6, 8, 10}, x;
    cout << "Nuevo elemento: ";
    cin >> x;
    int i = 4;
    while (i >= 0 && a[i] > x) {
        a[i + 1] = a[i];
        i--;
    }
    a[i + 1] = x;
    for (int j = 0; j < 6; j++) 
    cout << a[j] << " ";
    return 0;
}
