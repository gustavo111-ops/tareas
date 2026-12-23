#include <iostream>
using namespace std;

int main() {
    int a[100], n;
    cout << "N (max 100): ";
    cin >> n;
    for (int i = 0; i < n; i++) 
    cin >> a[i];
    for (int i = 0; i < n; i++) {
        bool repetido = false;
        for (int j = 0; j < i; j++)
            if (a[j] == a[i]) 
            repetido = true;
        if (!repetido) {
            int c = 0;
            for (int j = 0; j < n; j++)
                if (a[j] == a[i]) 
                c++;
            cout << a[i] << ": " << c << " veces\n";
        }
    }
    return 0;
}
