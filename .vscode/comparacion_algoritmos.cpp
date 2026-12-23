#include <iostream>
using namespace std;

int main() {
    int a[7] = {64, 34, 25, 12, 22, 11, 90}, b[7], s[7], t, c1 = 0, c2 = 0, c3 = 0;
    for (int i = 0; i < 7; i++) {
        b[i] = a[i];
        s[i] = a[i];
    }
    for (int i = 0; i < 6; i++) {
        for (int j = 0; j < 6 - i; j++) {
            c1++;
            if (a[j] > a[j + 1]) {
                t = a[j];
                a[j] = a[j + 1];
                a[j + 1] = t;
            }
        }
    }
    for (int i = 0; i < 6; i++) {
        int m = i;
        for (int j = i + 1; j < 7; j++) {
            c2++;
            if (b[j] < b[m]) m = j;
        }
        t = b[i];
        b[i] = b[m];
        b[m] = t;
    }
    for (int i = 1; i < 7; i++) {
        for (int j = i; j > 0; j--) {
            c3++;
            if (s[j - 1] <= s[j]) break;
            t = s[j];
            s[j] = s[j - 1];
            s[j - 1] = t;
        }
    }
    cout << "Comparaciones\n";
    cout << "Bubble: " << c1 << "\nSelection: " << c2 << "\nInsertion: " << c3 << endl;
    return 0;
}
