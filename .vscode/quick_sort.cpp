#include <iostream>
using namespace std;

void quickSort(int a[], int l, int r) {
    if (l >= r) return;
    int p = a[r], i = l, t;
    for (int j = l; j < r; j++) {
        if (a[j] < p) {
            t = a[i];
            a[i] = a[j];
            a[j] = t;
            i++;
        }
    }
    t = a[i];
    a[i] = a[r];
    a[r] = t;
    quickSort(a, l, i - 1);
    quickSort(a, i + 1, r);
}
int main() {
    int a[7] = {64, 34, 25, 12, 22, 11, 90};
    quickSort(a, 0, 6);
    for (int i = 0; i < 7; i++)
     cout << a[i] << " ";
    return 0;
}
