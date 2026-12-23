#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Numero (>1): ";
    cin >> n;
    for (int d = 2; d <= n / d; d++)
        while (n % d == 0) {
            cout << d << " ";
            n /= d;
        }
    if (n > 1)
     cout << n;
    return 0;
}
