#include <iostream>
using namespace std;

int main() {
    int a[7] = {64, 34, 25, 12, 22, 11, 90};
    for (int i = 0; i < 6; i++) {
        int m = i;
        for (int j = i + 1; j < 7; j++)
            if (a[j] < a[m])
             m = j;
        int t = a[i];
        a[i] = a[m];
        a[m] = t;
    }
    for (int i = 0; i < 7; i++) 
    cout << a[i] << " ";
    return 0;
}
