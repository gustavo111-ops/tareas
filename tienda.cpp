#include <iostream>
#include <string>
#include <vector>
using namespace std;

// =====================================================
//  TIENDA DE ELECTRONICOS
//  1. Productos   2. Personas   3. Inventario y Tienda
//  4. Main
// =====================================================


// =====================================================
//  1. PRODUCTOS
// =====================================================

// ---------- Clase base ----------
class Producto {
private:
    string tipo;
    string marca;

public:
    Producto(string tipo, string marca) {
        this->tipo = tipo;
        this->marca = marca;
    }

    // Getters
    string getTipo() { return tipo; }
    string getMarca() { return marca; }

    // Setters
    void setMarca(string marca) { this->marca = marca; }

    void mostrar() {
        cout << "[" << tipo << "] Marca: " << marca << endl;
    }
};

// ---------- Computadora ----------
class Computadora : public Producto {
private:
    string procesador;
    string ram;
    string espacio;
    string memoriaGrafica;
    string monitor;
    string audio;
    string rgb;

public:
    Computadora(string marca, string procesador, string ram, string espacio,
                string memoriaGrafica, string monitor, string audio, string rgb)
        : Producto("Computadora", marca) {
        this->procesador = procesador;
        this->ram = ram;
        this->espacio = espacio;
        this->memoriaGrafica = memoriaGrafica;
        this->monitor = monitor;
        this->audio = audio;
        this->rgb = rgb;
    }

    // Getters
    string getProcesador() { return procesador; }
    string getRam() { return ram; }
    string getEspacio() { return espacio; }
    string getMemoriaGrafica() { return memoriaGrafica; }
    string getMonitor() { return monitor; }
    string getAudio() { return audio; }
    string getRgb() { return rgb; }

    // Setters
    void setProcesador(string procesador) { this->procesador = procesador; }
    void setRam(string ram) { this->ram = ram; }
    void setEspacio(string espacio) { this->espacio = espacio; }
    void setMemoriaGrafica(string memoriaGrafica) { this->memoriaGrafica = memoriaGrafica; }
    void setMonitor(string monitor) { this->monitor = monitor; }
    void setAudio(string audio) { this->audio = audio; }
    void setRgb(string rgb) { this->rgb = rgb; }

    void mostrar() {
        Producto::mostrar();
        cout << "   Procesador: " << procesador << " | RAM: " << ram
             << " | Espacio: " << espacio << endl;
        cout << "   Memoria grafica: " << memoriaGrafica << " | Monitor: " << monitor << endl;
        cout << "   Audio: " << audio << " | RGB: " << rgb << endl;
    }
};

// ---------- Laptop ----------
class Laptop : public Producto {
private:
    string procesador;
    string ram;
    string espacio;
    string memoriaGrafica;
    string pantalla;
    string audio;
    string rgb;
    string bateria;

public:
    Laptop(string marca, string procesador, string ram, string espacio,
           string memoriaGrafica, string pantalla, string audio,
           string rgb, string bateria)
        : Producto("Laptop", marca) {
        this->procesador = procesador;
        this->ram = ram;
        this->espacio = espacio;
        this->memoriaGrafica = memoriaGrafica;
        this->pantalla = pantalla;
        this->audio = audio;
        this->rgb = rgb;
        this->bateria = bateria;
    }

    // Getters
    string getProcesador() { return procesador; }
    string getRam() { return ram; }
    string getEspacio() { return espacio; }
    string getMemoriaGrafica() { return memoriaGrafica; }
    string getPantalla() { return pantalla; }
    string getAudio() { return audio; }
    string getRgb() { return rgb; }
    string getBateria() { return bateria; }

    // Setters
    void setProcesador(string procesador) { this->procesador = procesador; }
    void setRam(string ram) { this->ram = ram; }
    void setEspacio(string espacio) { this->espacio = espacio; }
    void setMemoriaGrafica(string memoriaGrafica) { this->memoriaGrafica = memoriaGrafica; }
    void setPantalla(string pantalla) { this->pantalla = pantalla; }
    void setAudio(string audio) { this->audio = audio; }
    void setRgb(string rgb) { this->rgb = rgb; }
    void setBateria(string bateria) { this->bateria = bateria; }

    void mostrar() {
        Producto::mostrar();
        cout << "   Procesador: " << procesador << " | RAM: " << ram
             << " | Espacio: " << espacio << endl;
        cout << "   Memoria grafica: " << memoriaGrafica << " | Pantalla: " << pantalla << endl;
        cout << "   Audio: " << audio << " | RGB: " << rgb
             << " | Bateria: " << bateria << endl;
    }
};

// ---------- Celular ----------
class Celular : public Producto {
private:
    string procesador;
    string ram;
    string espacio;
    string bateria;
    string audio;
    string camara;

public:
    Celular(string marca, string procesador, string ram, string espacio,
            string bateria, string audio, string camara)
        : Producto("Celular", marca) {
        this->procesador = procesador;
        this->ram = ram;
        this->espacio = espacio;
        this->bateria = bateria;
        this->audio = audio;
        this->camara = camara;
    }

    // Getters
    string getProcesador() { return procesador; }
    string getRam() { return ram; }
    string getEspacio() { return espacio; }
    string getBateria() { return bateria; }
    string getAudio() { return audio; }
    string getCamara() { return camara; }

    // Setters
    void setProcesador(string procesador) { this->procesador = procesador; }
    void setRam(string ram) { this->ram = ram; }
    void setEspacio(string espacio) { this->espacio = espacio; }
    void setBateria(string bateria) { this->bateria = bateria; }
    void setAudio(string audio) { this->audio = audio; }
    void setCamara(string camara) { this->camara = camara; }

    void mostrar() {
        Producto::mostrar();
        cout << "   Procesador: " << procesador << " | RAM: " << ram
             << " | Espacio: " << espacio << endl;
        cout << "   Bateria: " << bateria << " | Audio: " << audio
             << " | Camara: " << camara << endl;
    }
};

// ---------- Tablet ----------
class Tablet : public Producto {
private:
    string procesador;
    string ram;
    string espacio;
    string bateria;
    string audio;
    string camara;

public:
    Tablet(string marca, string procesador, string ram, string espacio,
           string bateria, string audio, string camara)
        : Producto("Tablet", marca) {
        this->procesador = procesador;
        this->ram = ram;
        this->espacio = espacio;
        this->bateria = bateria;
        this->audio = audio;
        this->camara = camara;
    }

    // Getters
    string getProcesador() { return procesador; }
    string getRam() { return ram; }
    string getEspacio() { return espacio; }
    string getBateria() { return bateria; }
    string getAudio() { return audio; }
    string getCamara() { return camara; }

    // Setters
    void setProcesador(string procesador) { this->procesador = procesador; }
    void setRam(string ram) { this->ram = ram; }
    void setEspacio(string espacio) { this->espacio = espacio; }
    void setBateria(string bateria) { this->bateria = bateria; }
    void setAudio(string audio) { this->audio = audio; }
    void setCamara(string camara) { this->camara = camara; }

    void mostrar() {
        Producto::mostrar();
        cout << "   Procesador: " << procesador << " | RAM: " << ram
             << " | Espacio: " << espacio << endl;
        cout << "   Bateria: " << bateria << " | Audio: " << audio
             << " | Camara: " << camara << endl;
    }
};

// ---------- Auriculares ----------
class Auriculares : public Producto {
private:
    string sonido;
    string cancelacionRuido;
    string bateria;
    string nitidez;

public:
    Auriculares(string marca, string sonido, string cancelacionRuido,
                string bateria, string nitidez)
        : Producto("Auriculares", marca) {
        this->sonido = sonido;
        this->cancelacionRuido = cancelacionRuido;
        this->bateria = bateria;
        this->nitidez = nitidez;
    }

    // Getters
    string getSonido() { return sonido; }
    string getCancelacionRuido() { return cancelacionRuido; }
    string getBateria() { return bateria; }
    string getNitidez() { return nitidez; }

    // Setters
    void setSonido(string sonido) { this->sonido = sonido; }
    void setCancelacionRuido(string cancelacionRuido) { this->cancelacionRuido = cancelacionRuido; }
    void setBateria(string bateria) { this->bateria = bateria; }
    void setNitidez(string nitidez) { this->nitidez = nitidez; }

    void mostrar() {
        Producto::mostrar();
        cout << "   Sonido: " << sonido << " | Cancelacion de ruido: " << cancelacionRuido << endl;
        cout << "   Bateria: " << bateria << " | Nitidez: " << nitidez << endl;
    }
};

// ---------- Parlante ----------
class Parlante : public Producto {
private:
    string sonido;
    string bateria;
    string nitidez;
    string saturacion;

public:
    Parlante(string marca, string sonido, string bateria,
             string nitidez, string saturacion)
        : Producto("Parlante", marca) {
        this->sonido = sonido;
        this->bateria = bateria;
        this->nitidez = nitidez;
        this->saturacion = saturacion;
    }

    // Getters
    string getSonido() { return sonido; }
    string getBateria() { return bateria; }
    string getNitidez() { return nitidez; }
    string getSaturacion() { return saturacion; }

    // Setters
    void setSonido(string sonido) { this->sonido = sonido; }
    void setBateria(string bateria) { this->bateria = bateria; }
    void setNitidez(string nitidez) { this->nitidez = nitidez; }
    void setSaturacion(string saturacion) { this->saturacion = saturacion; }

    void mostrar() {
        Producto::mostrar();
        cout << "   Sonido: " << sonido << " | Bateria: " << bateria << endl;
        cout << "   Nitidez: " << nitidez << " | Saturacion: " << saturacion << endl;
    }
};

// ---------- Accesorios ----------
class Accesorios : public Producto {
private:
    string protector;
    string carcaza;
    string mousepad;
    string protectorCam;
    string cargador;

public:
    Accesorios(string marca, string protector, string carcaza,
               string mousepad, string protectorCam, string cargador)
        : Producto("Accesorios", marca) {
        this->protector = protector;
        this->carcaza = carcaza;
        this->mousepad = mousepad;
        this->protectorCam = protectorCam;
        this->cargador = cargador;
    }

    // Getters
    string getProtector() { return protector; }
    string getCarcaza() { return carcaza; }
    string getMousepad() { return mousepad; }
    string getProtectorCam() { return protectorCam; }
    string getCargador() { return cargador; }

    // Setters
    void setProtector(string protector) { this->protector = protector; }
    void setCarcaza(string carcaza) { this->carcaza = carcaza; }
    void setMousepad(string mousepad) { this->mousepad = mousepad; }
    void setProtectorCam(string protectorCam) { this->protectorCam = protectorCam; }
    void setCargador(string cargador) { this->cargador = cargador; }

    void mostrar() {
        Producto::mostrar();
        cout << "   Protector: " << protector << " | Carcaza: " << carcaza
             << " | Mousepad: " << mousepad << endl;
        cout << "   Protector de cam: " << protectorCam
             << " | Cargador: " << cargador << endl;
    }
};


// =====================================================
//  2. PERSONAS
// =====================================================

// ---------- Clase base ----------
// El rol se guarda aqui, asi todas las personas
// se pueden guardar juntas en un solo vector.
class Persona {
private:
    string nombre;
    string dni;
    string rol;

public:
    Persona(string nombre, string dni, string rol) {
        this->nombre = nombre;
        this->dni = dni;
        this->rol = rol;
    }

    // Getters
    string getNombre() { return nombre; }
    string getDni() { return dni; }
    string getRol() { return rol; }

    // Setters
    void setNombre(string nombre) { this->nombre = nombre; }
    void setDni(string dni) { this->dni = dni; }

    void mostrar() {
        cout << "[" << rol << "] " << nombre << " - DNI: " << dni << endl;
    }
};

// ---------- Tipos de persona ----------
class Cajero : public Persona {
public:
    Cajero(string nombre, string dni) : Persona(nombre, dni, "Cajero") {}
};

class Cliente : public Persona {
public:
    Cliente(string nombre, string dni) : Persona(nombre, dni, "Cliente") {}
};

class Administrador : public Persona {
public:
    Administrador(string nombre, string dni) : Persona(nombre, dni, "Administrador") {}
};

class Orientador : public Persona {
public:
    Orientador(string nombre, string dni) : Persona(nombre, dni, "Orientador") {}
};

class PersonalLimpieza : public Persona {
public:
    PersonalLimpieza(string nombre, string dni) : Persona(nombre, dni, "Personal de limpieza") {}
};

class Distribuidor : public Persona {
public:
    Distribuidor(string nombre, string dni) : Persona(nombre, dni, "Distribuidor") {}
};


// =====================================================
//  3. INVENTARIO Y TIENDA
// =====================================================

// ---------- Inventario ----------
// Guarda un vector por cada tipo de producto.
class Inventario {
private:
    vector<Computadora> computadoras;
    vector<Laptop> laptops;
    vector<Celular> celulares;
    vector<Tablet> tablets;
    vector<Auriculares> auriculares;
    vector<Parlante> parlantes;
    vector<Accesorios> accesorios;

public:
    // Agregar (mismo nombre, cambia el tipo que recibe)
    void agregar(Computadora p) { computadoras.push_back(p); }
    void agregar(Laptop p) { laptops.push_back(p); }
    void agregar(Celular p) { celulares.push_back(p); }
    void agregar(Tablet p) { tablets.push_back(p); }
    void agregar(Auriculares p) { auriculares.push_back(p); }
    void agregar(Parlante p) { parlantes.push_back(p); }
    void agregar(Accesorios p) { accesorios.push_back(p); }

    int getTotal() {
        return computadoras.size() + laptops.size() + celulares.size() +
               tablets.size() + auriculares.size() + parlantes.size() +
               accesorios.size();
    }

    void mostrar() {
        cout << "\n===== INVENTARIO (" << getTotal() << " productos) =====" << endl;

        for (int i = 0; i < computadoras.size(); i++) {
            computadoras[i].mostrar();
            cout << endl;
        }
        for (int i = 0; i < laptops.size(); i++) {
            laptops[i].mostrar();
            cout << endl;
        }
        for (int i = 0; i < celulares.size(); i++) {
            celulares[i].mostrar();
            cout << endl;
        }
        for (int i = 0; i < tablets.size(); i++) {
            tablets[i].mostrar();
            cout << endl;
        }
        for (int i = 0; i < auriculares.size(); i++) {
            auriculares[i].mostrar();
            cout << endl;
        }
        for (int i = 0; i < parlantes.size(); i++) {
            parlantes[i].mostrar();
            cout << endl;
        }
        for (int i = 0; i < accesorios.size(); i++) {
            accesorios[i].mostrar();
            cout << endl;
        }
    }
};

// ---------- Tienda ----------
class Tienda {
private:
    string nombre;
    Inventario inventario;
    vector<Persona> personas;

public:
    Tienda(string nombre) {
        this->nombre = nombre;
    }

    // Getters
    string getNombre() { return nombre; }
    Inventario getInventario() { return inventario; }

    // Setters
    void setNombre(string nombre) { this->nombre = nombre; }
    void setInventario(Inventario inventario) { this->inventario = inventario; }

    void agregarPersona(Persona p) { personas.push_back(p); }

    void mostrarInventario() {
        inventario.mostrar();
    }

    void mostrarPersonas() {
        cout << "\n===== PERSONAS DE " << nombre << " =====" << endl;
        for (int i = 0; i < personas.size(); i++) {
            personas[i].mostrar();
        }
    }
};


// =====================================================
//  4. MAIN
// =====================================================

int main() {
    Tienda tienda("Tienda de Electronicos");
    Inventario inventario;

    // ----- Crear productos -----
    Computadora pc("HP", "Ryzen 5", "16GB", "512GB", "RTX 3050", "24 pulgadas", "Estereo", "Si");
    Laptop laptop("Lenovo", "Core i5", "8GB", "256GB", "Intel UHD", "15.6 pulgadas", "Estereo", "No", "6 horas");
    Celular celular("Samsung", "Exynos", "6GB", "128GB", "5000mAh", "Estereo", "50MP");
    Tablet tablet("Xiaomi", "Snapdragon", "4GB", "64GB", "7000mAh", "Doble parlante", "8MP");
    Auriculares aud("Sony", "Alta fidelidad", "Si", "30 horas", "Alta");
    Parlante parlante("JBL", "Bajos potentes", "12 horas", "Alta", "Baja");
    Accesorios acc("Generico", "Vidrio templado", "Silicona", "Gamer", "Si", "20W");

    // Ejemplo de uso de un setter: cambiamos la RAM de la laptop
    laptop.setRam("16GB");

    // ----- Guardar productos en el inventario -----
    inventario.agregar(pc);
    inventario.agregar(laptop);
    inventario.agregar(celular);
    inventario.agregar(tablet);
    inventario.agregar(aud);
    inventario.agregar(parlante);
    inventario.agregar(acc);

    tienda.setInventario(inventario);

    // ----- Agregar personas -----
    tienda.agregarPersona(Administrador("Carlos Ramos", "11111111"));
    tienda.agregarPersona(Cajero("Ana Torres", "22222222"));
    tienda.agregarPersona(Orientador("Luis Mamani", "33333333"));
    tienda.agregarPersona(PersonalLimpieza("Rosa Quispe", "44444444"));
    tienda.agregarPersona(Distribuidor("Jorge Flores", "55555555"));
    tienda.agregarPersona(Cliente("Maria Condori", "66666666"));

    // ----- Menu -----
    int opcion;
    do {
        cout << "\n--- " << tienda.getNombre() << " ---" << endl;
        cout << "1. Ver inventario" << endl;
        cout << "2. Ver personas" << endl;
        cout << "3. Salir" << endl;
        cout << "Elige una opcion: ";
        cin >> opcion;

        if (opcion == 1) {
            tienda.mostrarInventario();
        } else if (opcion == 2) {
            tienda.mostrarPersonas();
        } else if (opcion != 3) {
            cout << "Opcion no valida." << endl;
        }
    } while (opcion != 3);

    cout << "Hasta luego!" << endl;
    return 0;
}
