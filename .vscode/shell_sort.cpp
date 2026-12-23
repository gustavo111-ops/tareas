#include <iostream>
using namespace std;

int main() {
    int a[] = {64, 34, 25, 12, 22, 11, 90}, n = 7;
    for (int g = n / 2; g > 0; g /= 2)
        for (int i = g; i < n; i++) {
            int t = a[i], j = i;
            while (j >= g && a[j - g] > t) {
                a[j] = a[j - g];
                j -= g;
            }
            a[j] = t;
        }
    for (int x : a) 
    cout << x << " ";
    return 0;
}
