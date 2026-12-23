#include <iostream>
using namespace std;

class Persona {
public:
    int anios, meses, dias;

    Persona(int a, int m, int d) {
        anios = a;
        meses = m;
        dias = d;
    }
    int total() {
        return anios * 360 + meses * 30 + dias;
    }
    int operator+(Persona o) {
        return total() + o.total();
    }
    int operator-(Persona o) {
        return total() - o.total();
    }
    bool operator==(Persona o) {
        return total() == o.total();
    }
};

void mostrar(int t) {
    cout << t / 360 << " anios, " << (t % 360) / 30 << " meses, " << t % 30 << " dias" << endl;
}

int main() {
    Persona p1(20, 8, 25);
    Persona p2(18, 6, 10);

    cout << "Suma: ";
    mostrar(p1 + p2);

    cout << "Diferencia: ";
    if (p1 - p2 >= 0) {
        mostrar(p1 - p2);
    } else {
        mostrar(p2 - p1);
    }

    if (p1 == p2) {
        cout << "Tienen la misma edad" << endl;
    } else {
        cout << "No tienen la misma edad" << endl;
    }
    return 0;
}

