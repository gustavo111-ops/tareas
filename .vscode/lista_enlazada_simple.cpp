#include <iostream>
using namespace std;

struct Nodo {
    int dato;
    Nodo *sig;
};
Nodo *cab = NULL;
void insertar(int x) {
    Nodo *nuevo = new Nodo;
    nuevo->dato = x;
    nuevo->sig = NULL;
    if (cab == NULL) {
        cab = nuevo;
        return;
    }
    Nodo *p = cab;
    while (p->sig != NULL) p = p->sig;
    p->sig = nuevo;
}
void eliminar(int x) {
    Nodo *p = cab;
    Nodo *ant = NULL;
    while (p != NULL && p->dato != x) {
        ant = p;
        p = p->sig;
    }
    if (p == NULL) {
        cout << "No encontrado\n";
        return;
    }
    if (ant == NULL) cab = p->sig;
    else ant->sig = p->sig;
    delete p;
}
void recorrer() {
    for (Nodo *p = cab; p != NULL; p = p->sig) 
    cout << p->dato << " -> ";
    cout << "NULL\n";
}
int main() {
    int op, x;
    do {
        cout << "1.Insertar 2.Eliminar 3.Recorrer 0.Salir: ";
        cin >> op;
        if (op == 1) {
            cout << "Valor: ";
            cin >> x;
            insertar(x);
        }
        if (op == 2) {
            cout << "Valor: ";
            cin >> x;
            eliminar(x);
        }
        if (op == 3) recorrer();
    } while (op != 0);
    while (cab != NULL) eliminar(cab->dato);
    return 0;
}
