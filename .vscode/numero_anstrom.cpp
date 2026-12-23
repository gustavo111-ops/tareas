#include <iostream>
using namespace std;

int main() {
    int n, t, c = 0, s = 0;
    cout << "Numero positivo: ";
    cin >> n;
    t = n;
    while (t > 0) {
        c++;
        t = t / 10;
    }
    t = n;
    while (t > 0) {
        int p = 1;
        for (int i = 0; i < c; i++) p = p * (t % 10);
        s = s + p;
        t = t / 10;
    }
    if (s == n) 
    cout << "Es de Armstrong\n";
    else 
    cout << "No es de Armstrong\n";
    return 0;
}
