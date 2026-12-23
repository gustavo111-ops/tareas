#include <iostream>
using namespace std;

int main() {
    int a[100], n, p = 0, g = 0, z = 0;
    cout << "N (max 100): ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        if (a[i] > 0) p++;
        else if (a[i] < 0) g++;
        else z++;
    }
    cout << "Positivos: " << p << "\nNegativos: " << g << "\nCeros: " << z << endl;
    return 0;
}
