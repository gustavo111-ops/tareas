#include <iostream>
#include <string>
using namespace std;

void invertir(string s, int i) {
    if (i < 0) return;
    cout << s[i];
    invertir(s, i - 1);
}
int main() {
    string s;
    cout << "Cadena: ";
    getline(cin, s);
    invertir(s, (int)s.length() - 1);
    return 0;
}
