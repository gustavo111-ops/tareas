#include <iostream>
using namespace std;

int main() {
    int a[] = {10, 20, 30, 40, 50}, s = 0;
    for (int *p = a; p < a + 5; p++)
     s += *p;
    cout << "Suma: " << s << endl;
    return 0;
}
