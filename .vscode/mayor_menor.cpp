#include <iostream>
using namespace std;

int main() {
    int a[100], n;
    cout << "N (1 a 100): ";
    cin >> n;
    for (int i = 0; i < n; i++) cin >> a[i];
    int may = a[0], men = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] > may) may = a[i];
        if (a[i] < men) men = a[i];
    }
    cout << "Mayor: " << may << "\nMenor: " << men << endl;
    return 0;
}
