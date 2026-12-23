#include <iostream>
using namespace std;

bool primo(int n) {
    if (n < 2) return false;
    for (int i = 2; i <= n / i; i++)
        if (n % i == 0) return false;
    return true;
}
int main() {
    int n;
    cout << "Limite: ";
    cin >> n;
    for (int i = 3; i + 2 <= n; i++)
        if (primo(i) && primo(i + 2)) 
        cout << "(" << i << ", " << i + 2 << ")\n";
        return 0;
}
