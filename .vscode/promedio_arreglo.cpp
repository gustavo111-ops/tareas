#include <iostream>
using namespace std;

int main() {
    double a[100], s = 0;
    int n;
    cout << "N (1 a 100): ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        s = s + a[i];
    }
    cout << "Promedio: " << s / n << endl;
    return 0;
}
