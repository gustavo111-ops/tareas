#include <iostream>
using namespace std;

class Fraccion {
public:
    int num, den;

    Fraccion(int n, int d) {
        num = n;
        den = d;
    }
    Fraccion operator+(Fraccion o) {
        return Fraccion(num * o.den + o.num * den, den * o.den);
    }
    Fraccion operator-(Fraccion o) {
        return Fraccion(num * o.den - o.num * den, den * o.den);
    }
    Fraccion operator/(Fraccion o) {
        return Fraccion(num * o.den, den * o.num);
    }
    void mostrar() {
        cout << num << "/" << den << endl;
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
    cout << "Suma: ";
    (f1 + f2).mostrar();
    cout << "Resta: ";
    (f1 - f2).mostrar();

    if (c == 0) {
        cout << "No se puede dividir entre cero" << endl;
    } else {
        cout << "Division: ";
        (f1 / f2).mostrar();
    }
    return 0;
}
