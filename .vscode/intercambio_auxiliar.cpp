#include <iostream>
using namespace std;

int main() {
    long long a, b;
    cout << "a y b: ";
    cin >> a >> b;
    a = a + b;
    b = a - b;
    a = a - b;
    cout << "a=" << a << " b=" << b << endl;
    return 0;
}
