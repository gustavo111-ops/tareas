#include <iostream>
using namespace std;

int main() {
    int a, b, s1 = 0, s2 = 0;
    cout << "Dos numeros: ";
    cin >> a >> b;
    for (int i = 1; i < a; i++)
        if (a % i == 0) 
        s1 = s1 + i;
    for (int i = 1; i < b; i++)
        if (b % i == 0) 
        s2 = s2 + i;
    if (a != b && s1 == b && s2 == a) 
    cout << "Son amigos\n";
    else 
    cout << "No son amigos\n";
    return 0;
}
