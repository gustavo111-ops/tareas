#include <iostream>
using namespace std;

int main() {
    double v[100];
    int n;
    cout << "Numero de estudiantes (max 100): ";
    cin >> n;
    for (int i = 0; i < n; i++) cin >> v[i];
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (v[j] < v[j + 1]) {
                double t = v[j];
                v[j] = v[j + 1];
                v[j + 1] = t;
            }
        }
    }
    cout << "Mejores notas:\n";
    for (int i = 0; i < n && i < 10; i++) 
    cout << i + 1 << ". " << v[i] << endl;
    return 0;
}
