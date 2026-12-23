#include <iostream>
using namespace std;

void mergeSort(int a[], int l, int r) {
    if (l >= r) return;
    int m = (l + r) / 2;
    mergeSort(a, l, m);
    mergeSort(a, m + 1, r);
    int t[100], i = l, j = m + 1, k = 0;
    while (i <= m && j <= r) {
        if (a[i] <= a[j]) {
            t[k] = a[i];
            i++;
        } else {
            t[k] = a[j];
            j++;
        }
        k++;
    }
    while (i <= m) {
        t[k] = a[i];
        i++;
        k++;
    }
    while (j <= r) {
        t[k] = a[j];
        j++;
        k++;
    }
    for (int x = 0; x < k; x++) a[l + x] = t[x];
}
int main() {
    int a[7] = {64, 34, 25, 12, 22, 11, 90};
    mergeSort(a, 0, 6);
    for (int i = 0; i < 7; i++) 
    cout << a[i] << " ";
    return 0;
}
