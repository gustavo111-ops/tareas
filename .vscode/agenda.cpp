#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Contacto {
private:
    string nombre;
    string telefono;
    string correo;
    int dia;
    int mes;
    bool bloqueado;

public:
    // Getters
    string getNombre() { return nombre; }
    string getTelefono() { return telefono; }
    string getCorreo() { return correo; }
    int getDia() { return dia; }
    int getMes() { return mes; }
    bool getBloqueado() { return bloqueado; }

    // Setters
    void setNombre(string n) { nombre = n; }
    void setTelefono(string t) { telefono = t; }
    void setCorreo(string c) { correo = c; }
    void setDia(int d) { dia = d; }
    void setMes(int m) { mes = m; }
    void setBloqueado(bool b) { bloqueado = b; }
};

vector<Contacto> contactos;

int buscarIndice(string nombre) {
    for (int i = 0; i < contactos.size(); i++) {
        if (contactos[i].getNombre() == nombre) {
            return i;
        }
    }
    return -1;
}

void mostrarContacto(Contacto c) {
    cout << "Nombre: " << c.getNombre() << endl;
    cout << "Telefono: " << c.getTelefono() << endl;
    cout << "Correo: " << c.getCorreo() << endl;
    cout << "Cumpleanos: " << c.getDia() << "/" << c.getMes() << endl;
    if (c.getBloqueado()) {
        cout << "Estado: Bloqueado" << endl;
    } else {
        cout << "Estado: Activo" << endl;
    }
}

void registrar() {
    Contacto c;
    string nombre, telefono, correo;
    int dia, mes;

    cout << "Nombre: ";
    cin >> nombre;
    cout << "Telefono: ";
    cin >> telefono;
    cout << "Correo: ";
    cin >> correo;
    cout << "Dia de nacimiento: ";
    cin >> dia;
    cout << "Mes de nacimiento: ";
    cin >> mes;

    c.setNombre(nombre);
    c.setTelefono(telefono);
    c.setCorreo(correo);
    c.setDia(dia);
    c.setMes(mes);
    c.setBloqueado(false);

    contactos.push_back(c);
    cout << "Contacto registrado." << endl;
}

void editar() {
    string nombre;
    cout << "Nombre del contacto a editar: ";
    cin >> nombre;
    int i = buscarIndice(nombre);

    if (i == -1) {
        cout << "Contacto no encontrado." << endl;
    } else {
        string telefono, correo;
        cout << "Nuevo telefono: ";
        cin >> telefono;
        cout << "Nuevo correo: ";
        cin >> correo;

        contactos[i].setTelefono(telefono);
        contactos[i].setCorreo(correo);
        cout << "Contacto actualizado." << endl;
    }
}

void listar() {
    if (contactos.size() == 0) {
        cout << "La agenda esta vacia." << endl;
    } else {
        for (int i = 0; i < contactos.size(); i++) {
            cout << "--------------------" << endl;
            mostrarContacto(contactos[i]);
        }
    }
}

void eliminar() {
    string nombre;
    cout << "Nombre del contacto a eliminar: ";
    cin >> nombre;
    int i = buscarIndice(nombre);

    if (i == -1) {
        cout << "Contacto no encontrado." << endl;
    } else {
        contactos.erase(contactos.begin() + i);
        cout << "Contacto eliminado." << endl;
    }
}

void bloquear() {
    string nombre;
    cout << "Nombre del contacto: ";
    cin >> nombre;
    int i = buscarIndice(nombre);

    if (i == -1) {
        cout << "Contacto no encontrado." << endl;
    } else {
        if (contactos[i].getBloqueado()) {
            contactos[i].setBloqueado(false);
            cout << "Contacto desbloqueado." << endl;
        } else {
            contactos[i].setBloqueado(true);
            cout << "Contacto bloqueado." << endl;
        }
    }
}

void buscar() {
    string nombre;
    cout << "Nombre a buscar: ";
    cin >> nombre;
    int i = buscarIndice(nombre);

    if (i == -1) {
        cout << "Contacto no encontrado." << endl;
    } else {
        mostrarContacto(contactos[i]);
    }
}

void cumpleanosDeHoy() {
    int dia, mes;
    bool encontrado = false;

    cout << "Dia actual: ";
    cin >> dia;
    cout << "Mes actual: ";
    cin >> mes;

    for (int i = 0; i < contactos.size(); i++) {
        if (contactos[i].getDia() == dia && contactos[i].getMes() == mes) {
            mostrarContacto(contactos[i]);
            encontrado = true;
        }
    }

    if (!encontrado) {
        cout << "No hay cumpleanos para hoy." << endl;
    }
}

int main() {
    int opcion;

    do {
        cout << endl << "===== AGENDA =====" << endl;
        cout << "1. Registrar contacto" << endl;
        cout << "2. Editar contacto" << endl;
        cout << "3. Listar contactos" << endl;
        cout << "4. Eliminar contacto" << endl;
        cout << "5. Bloquear/desbloquear contacto" << endl;
        cout << "6. Buscar contacto" << endl;
        cout << "7. Cumpleanos de hoy" << endl;
        cout << "0. Salir" << endl;
        cout << "Opcion: ";
        cin >> opcion;

        switch (opcion) {
            case 1: registrar(); break;
            case 2: editar(); break;
            case 3: listar(); break;
            case 4: eliminar(); break;
            case 5: bloquear(); break;
            case 6: buscar(); break;
            case 7: cumpleanosDeHoy(); break;
            case 0: cout << "Programa finalizado." << endl; break;
            default: cout << "Opcion no valida." << endl;
        }
    } while (opcion != 0);

    return 0;
}