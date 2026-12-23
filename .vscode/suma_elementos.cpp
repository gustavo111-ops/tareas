#include <iostream>
using namespace std;

int main() {
    int a[100], n, s = 0;
    cout << "N (max 100): ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        s = s + a[i];
    }
    cout << "Suma: " << s << endl;
    return 0;
}
