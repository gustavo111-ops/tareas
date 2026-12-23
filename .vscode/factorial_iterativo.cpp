#include <iostream>
using namespace std;

int main() {
    int n;
    long long f = 1;
    cout << "N (0 a 20): ";
    cin >> n;
    if (n < 0 || n > 20) {
        cout << "Fuera de rango\n";
    } else {
        for (int i = 2; i <= n; i++)
         f = f * i;
        cout << "Factorial: " << f << endl;
    }
    return 0;
}
