#include <iostream>
using namespace std;

class Fraccion {
public:
    int num, den;

    Fraccion(int n, int d) {
        num = n;
        den = d;
        if (den < 0) {
            num = -num;
            den = -den;
        }
    }
    bool operator==(Fraccion o) {
        return num * o.den == o.num * den;
    }
    bool operator<(Fraccion o) {
        return num * o.den < o.num * den;
    }
};

int main() {
    int a, b, c, d;
    cout << "Fraccion 1 (num den): ";
    cin >> a >> b;
    cout << "Fraccion 2 (num den): ";
    cin >> c >> d;

    if (b == 0 || d == 0) {
        cout << "El denominador no puede ser cero" << endl;
        return 0;
    }

    Fraccion f1(a, b), f2(c, d);
    if (f1 == f2) {
        cout << "Las fracciones son equivalentes" << endl;
    } else if (f1 < f2) {
        cout << "La menor es: " << a << "/" << b << endl;
    } else {
        cout << "La menor es: " << c << "/" << d << endl;
    }
    return 0;
}
