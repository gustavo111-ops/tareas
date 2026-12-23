#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout << "Dos valores (menor y mayor): ";
    cin >> a >> b;
    for (int n = a; n <= b; n++) {
        int c = 0;
        for (int i = 1; i <= n; i++)
            if (n % i == 0) 
            c++;
        if (c == 2) 
        cout << n << " ";
    }
    return 0;
}
