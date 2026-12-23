#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(nullptr));
    int s = rand() % 100 + 1, n;
    do {
        cout << "Adivina (1-100): ";
        if (!(cin >> n)) return 0;
        if (n < s) cout << "El numero es mayor\n";
        else if (n > s) cout << "El numero es menor\n";
    } while (n != s);
    cout << "Adivinaste\n";
    return 0;
}
