#include <iostream>
#include <cmath>

using namespace std;

const double PI = 3.14159;

// FIGURAS EN 2D

class Cuadrado {
public:
    double lado;

    void pedirDatos() {
        cout << "Ingrese el lado del cuadrado: ";
        cin >> lado;
    }

    double calcularArea() {
        return lado * lado;
    }

    double calcularPerimetro() {
        return 4 * lado;
    }

    void dibujar() {
        cout << "\nDibujo aproximado:\n";
        int n = (int)lado;
        if (n < 1) n = 1;
        if (n > 10) n = 10;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                cout << "* ";
            }
            cout << endl;
        }
    }

    void mostrarResultados() {
        cout << "\n--- CUADRADO ---\n";
        cout << "Area: " << calcularArea() << endl;
        cout << "Perimetro: " << calcularPerimetro() << endl;
        dibujar();
    }
};

class Rectangulo {
public:
    double base, altura;

    void pedirDatos() {
        cout << "Ingrese la base: ";
        cin >> base;
        cout << "Ingrese la altura: ";
        cin >> altura;
    }

    double calcularArea() {
        return base * altura;
    }

    double calcularPerimetro() {
        return 2 * (base + altura);
    }

    void dibujar() {
        cout << "\nDibujo aproximado:\n";
        int b = (int)base;
        int h = (int)altura;
        if (b < 1) b = 1;
        if (h < 1) h = 1;
        if (b > 15) b = 15;
        if (h > 10) h = 10;

        for (int i = 0; i < h; i++) {
            for (int j = 0; j < b; j++) {
                cout << "* ";
            }
            cout << endl;
        }
    }

    void mostrarResultados() {
        cout << "\n--- RECTANGULO ---\n";
        cout << "Area: " << calcularArea() << endl;
        cout << "Perimetro: " << calcularPerimetro() << endl;
        dibujar();
    }
};

class TrianguloEquilatero {
public:
    double lado;

    void pedirDatos() {
        cout << "Ingrese el lado del triangulo equilatero: ";
        cin >> lado;
    }

    double calcularArea() {
        return (sqrt(3) / 4) * lado * lado;
    }

    double calcularPerimetro() {
        return 3 * lado;
    }

    void dibujar() {
        cout << "\nDibujo aproximado:\n";
        int n = (int)lado;
        if (n < 1) n = 1;
        if (n > 10) n = 10;

        for (int i = 1; i <= n; i++) {
            for (int j = 0; j < n - i; j++) cout << " ";
            for (int j = 0; j < (2 * i - 1); j++) cout << "*";
            cout << endl;
        }
    }

    void mostrarResultados() {
        cout << "\n--- TRIANGULO EQUILATERO ---\n";
        cout << "Area: " << calcularArea() << endl;
        cout << "Perimetro: " << calcularPerimetro() << endl;
        dibujar();
    }
};

class Circulo {
public:
    double radio;

    void pedirDatos() {
        cout << "Ingrese el radio del circulo: ";
        cin >> radio;
    }

    double calcularArea() {
        return PI * radio * radio;
    }

    double calcularPerimetro() {
        return 2 * PI * radio;
    }

    void dibujar() {
        cout << "\nDibujo aproximado:\n";
        int r = (int)radio;
        if (r < 1) r = 1;
        if (r > 8) r = 8;

        for (int y = -r; y <= r; y++) {
            for (int x = -r; x <= r; x++) {
                double d = sqrt(x * x + y * y);
                if (d <= r + 0.5 && d >= r - 0.7) {
                    cout << "*";
                } else {
                    cout << " ";
                }
            }
            cout << endl;
        }
    }

    void mostrarResultados() {
        cout << "\n--- CIRCULO ---\n";
        cout << "Area: " << calcularArea() << endl;
        cout << "Perimetro: " << calcularPerimetro() << endl;
        dibujar();
    }
};

class Rombo {
public:
    double diagonalMayor, diagonalMenor;

    void pedirDatos() {
        cout << "Ingrese la diagonal mayor: ";
        cin >> diagonalMayor;
        cout << "Ingrese la diagonal menor: ";
        cin >> diagonalMenor;
    }

    double calcularLado() {
        return sqrt(pow(diagonalMayor / 2, 2) + pow(diagonalMenor / 2, 2));
    }

    double calcularArea() {
        return (diagonalMayor * diagonalMenor) / 2;
    }

    double calcularPerimetro() {
        return 4 * calcularLado();
    }

    void dibujar() {
        cout << "\nDibujo aproximado:\n";
        int n = (int)(diagonalMayor / 2);
        if (n < 1) n = 1;
        if (n > 7) n = 7;

        for (int i = 1; i <= n; i++) {
            for (int j = 0; j < n - i; j++) cout << " ";
            for (int j = 0; j < (2 * i - 1); j++) cout << "*";
            cout << endl;
        }
        for (int i = n - 1; i >= 1; i--) {
            for (int j = 0; j < n - i; j++) cout << " ";
            for (int j = 0; j < (2 * i - 1); j++) cout << "*";
            cout << endl;
        }
    }

    void mostrarResultados() {
        cout << "\n--- ROMBO ---\n";
        cout << "Area: " << calcularArea() << endl;
        cout << "Perimetro: " << calcularPerimetro() << endl;
        dibujar();
    }
};

class Trapecio {
public:
    double baseMayor, baseMenor, altura, lado1, lado2;

    void pedirDatos() {
        cout << "Ingrese la base mayor: ";
        cin >> baseMayor;
        cout << "Ingrese la base menor: ";
        cin >> baseMenor;
        cout << "Ingrese la altura: ";
        cin >> altura;
        cout << "Ingrese el primer lado inclinado: ";
        cin >> lado1;
        cout << "Ingrese el segundo lado inclinado: ";
        cin >> lado2;
    }

    double calcularArea() {
        return ((baseMayor + baseMenor) / 2) * altura;
    }

    double calcularPerimetro() {
        return baseMayor + baseMenor + lado1 + lado2;
    }

    void dibujar() {
        cout << "\nDibujo aproximado:\n";
        int bMay = (int)baseMayor;
        int bMen = (int)baseMenor;
        int h = (int)altura;

        if (bMay < bMen) swap(bMay, bMen);
        if (h < 1) h = 1;
        if (bMen < 1) bMen = 1;
        if (h > 8) h = 8;
        if (bMay > 16) bMay = 16;

        for (int i = 0; i < h; i++) {
            int actual = bMen + (int)((double)(bMay - bMen) * i / (h == 1 ? 1 : h - 1));
            int espacios = (bMay - actual) / 2;
            for (int e = 0; e < espacios; e++) cout << " ";
            for (int a = 0; a < actual; a++) cout << "*";
            cout << endl;
        }
    }

    void mostrarResultados() {
        cout << "\n--- TRAPECIO ---\n";
        cout << "Area: " << calcularArea() << endl;
        cout << "Perimetro: " << calcularPerimetro() << endl;
        dibujar();
    }
};

class Pentagono {
public:
    double lado, apotema;

    void pedirDatos() {
        cout << "Ingrese el lado: ";
        cin >> lado;
        cout << "Ingrese la apotema: ";
        cin >> apotema;
    }

    double calcularPerimetro() {
        return 5 * lado;
    }

    double calcularArea() {
        return (calcularPerimetro() * apotema) / 2;
    }

    void dibujar() {
        cout << "\nDibujo aproximado:\n";
        int n = (int)lado;
        if (n < 3) n = 3;
        if (n > 6) n = 6;

        for (int i = 1; i <= n; i++) {
            for (int j = 0; j < n - i; j++) cout << " ";
            for (int j = 0; j < (2 * i - 1); j++) cout << "*";
            cout << endl;
        }
        int ancho = 2 * n - 1;
        for (int i = 0; i < 2; i++) {
            for (int j = 0; j < ancho; j++) cout << "*";
            cout << endl;
        }
    }

    void mostrarResultados() {
        cout << "\n--- PENTAGONO ---\n";
        cout << "Area: " << calcularArea() << endl;
        cout << "Perimetro: " << calcularPerimetro() << endl;
        dibujar();
    }
};

class Hexagono {
public:
    double lado, apotema;

    void pedirDatos() {
        cout << "Ingrese el lado: ";
        cin >> lado;
        cout << "Ingrese la apotema: ";
        cin >> apotema;
    }

    double calcularPerimetro() {
        return 6 * lado;
    }

    double calcularArea() {
        return (calcularPerimetro() * apotema) / 2;
    }

    void dibujar() {
        cout << "\nDibujo aproximado:\n";
        int n = (int)lado;
        if (n < 2) n = 2;
        if (n > 5) n = 5;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n - i; j++) cout << " ";
            for (int j = 0; j < n + 2 * i; j++) cout << "*";
            cout << endl;
        }
        for (int i = n - 1; i >= 0; i--) {
            for (int j = 0; j < n - i; j++) cout << " ";
            for (int j = 0; j < n + 2 * i; j++) cout << "*";
            cout << endl;
        }
    }

    void mostrarResultados() {
        cout << "\n--- HEXAGONO ---\n";
        cout << "Area: " << calcularArea() << endl;
        cout << "Perimetro: " << calcularPerimetro() << endl;
        dibujar();
    }
};

class Paralelogramo {
public:
    double base, altura, ladoInclinado;

    void pedirDatos() {
        cout << "Ingrese la base: ";
        cin >> base;
        cout << "Ingrese la altura: ";
        cin >> altura;
        cout << "Ingrese el lado inclinado: ";
        cin >> ladoInclinado;
    }

    double calcularArea() {
        return base * altura;
    }

    double calcularPerimetro() {
        return 2 * (base + ladoInclinado);
    }

    void dibujar() {
        cout << "\nDibujo aproximado:\n";
        int b = (int)base;
        int h = (int)altura;
        if (b < 1) b = 1;
        if (h < 1) h = 1;
        if (b > 12) b = 12;
        if (h > 8) h = 8;

        for (int i = 0; i < h; i++) {
            for (int e = 0; e < (h - 1 - i); e++) cout << " ";
            for (int j = 0; j < b; j++) cout << "*";
            cout << endl;
        }
    }

    void mostrarResultados() {
        cout << "\n--- PARALELOGRAMO ---\n";
        cout << "Area: " << calcularArea() << endl;
        cout << "Perimetro: " << calcularPerimetro() << endl;
        dibujar();
    }
};

class TrianguloNormal {
public:
    double base, altura, lado1, lado2;

    void pedirDatos() {
        cout << "Ingrese la base: ";
        cin >> base;
        cout << "Ingrese la altura: ";
        cin >> altura;
        cout << "Ingrese el primer lado restante: ";
        cin >> lado1;
        cout << "Ingrese el segundo lado restante: ";
        cin >> lado2;
    }

    double calcularArea() {
        return (base * altura) / 2.0;
    }

    double calcularPerimetro() {
        return base + lado1 + lado2;
    }

    void dibujar() {
        cout << "\nDibujo aproximado:\n";
        int h = (int)altura;
        if (h < 1) h = 1;
        if (h > 10) h = 10;

        for (int i = 1; i <= h; i++) {
            for (int j = 0; j < i; j++) {
                cout << "* ";
            }
            cout << endl;
        }
    }

    void mostrarResultados() {
        cout << "\n--- TRIANGULO NORMAL ---\n";
        cout << "Area: " << calcularArea() << endl;
        cout << "Perimetro: " << calcularPerimetro() << endl;
        dibujar();
    }
};
//FIGURAS EN 3D

class Cubo {
public:
    double arista;

    void pedirDatos() {
        cout << "Ingrese el valor de la arista: ";
        cin >> arista;
    }

    double calcularArea() {
        return 6 * arista * arista;
    }

    double calcularVolumen() {
        return arista * arista * arista;
    }

    void mostrarResultados() {
        cout << "\n--- CUBO ---\n";
        cout << "Area total: " << calcularArea() << endl;
        cout << "Volumen: " << calcularVolumen() << endl;
    }
};

class Paralelepipedo {
public:
    double largo, ancho, altura;

    void pedirDatos() {
        cout << "Ingrese el largo: ";
        cin >> largo;
        cout << "Ingrese el ancho: ";
        cin >> ancho;
        cout << "Ingrese la altura: ";
        cin >> altura;
    }

    double calcularArea() {
        return 2 * (largo * ancho + ancho * altura + largo * altura);
    }

    double calcularVolumen() {
        return largo * ancho * altura;
    }

    void mostrarResultados() {
        cout << "\n--- PARALELEPIPEDO ---\n";
        cout << "Area total: " << calcularArea() << endl;
        cout << "Volumen: " << calcularVolumen() << endl;
    }
};

class Esfera {
public:
    double radio;

    void pedirDatos() {
        cout << "Ingrese el radio de la esfera: ";
        cin >> radio;
    }

    double calcularArea() {
        return 4 * PI * radio * radio;
    }

    double calcularVolumen() {
        return (4.0 / 3.0) * PI * radio * radio * radio;
    }

    void mostrarResultados() {
        cout << "\n--- ESFERA ---\n";
        cout << "Area superficial: " << calcularArea() << endl;
        cout << "Volumen: " << calcularVolumen() << endl;
    }
};

class Cilindro {
public:
    double radio, altura;

    void pedirDatos() {
        cout << "Ingrese el radio de la base: ";
        cin >> radio;
        cout << "Ingrese la altura: ";
        cin >> altura;
    }

    double calcularArea() {
        return 2 * PI * radio * (radio + altura);
    }

    double calcularVolumen() {
        return PI * radio * radio * altura;
    }

    void mostrarResultados() {
        cout << "\n--- CILINDRO ---\n";
        cout << "Area total: " << calcularArea() << endl;
        cout << "Volumen: " << calcularVolumen() << endl;
    }
};

class Cono {
public:
    double radio, altura;

    void pedirDatos() {
        cout << "Ingrese el radio de la base: ";
        cin >> radio;
        cout << "Ingrese la altura: ";
        cin >> altura;
    }

    double calcularGeneratriz() {
        return sqrt(radio * radio + altura * altura);
    }

    double calcularArea() {
        return PI * radio * (radio + calcularGeneratriz());
    }

    double calcularVolumen() {
        return (1.0 / 3.0) * PI * radio * radio * altura;
    }

    void mostrarResultados() {
        cout << "\n--- CONO ---\n";
        cout << "Area total: " << calcularArea() << endl;
        cout << "Volumen: " << calcularVolumen() << endl;
    }
};
//MENU

void menu2D() {
    int opcion;
    do {
        cout << "\n===============================\n";
        cout << "         FIGURAS 2D            \n";
        cout << "===============================\n";
        cout << "1. Cuadrado\n";
        cout << "2. Rectangulo\n";
        cout << "3. Triangulo Equilatero\n";
        cout << "4. Circulo\n";
        cout << "5. Rombo\n";
        cout << "6. Trapecio\n";
        cout << "7. Pentagono\n";
        cout << "8. Hexagono\n";
        cout << "9. Paralelogramo\n";
        cout << "10. Triangulo Normal (Base x Altura)\n";
        cout << "0. Volver al menu principal\n";
        cout << "Elija una opcion: ";
        cin >> opcion;

        switch (opcion) {
            case 1: { Cuadrado f; f.pedirDatos(); f.mostrarResultados(); break; }
            case 2: { Rectangulo f; f.pedirDatos(); f.mostrarResultados(); break; }
            case 3: { TrianguloEquilatero f; f.pedirDatos(); f.mostrarResultados(); break; }
            case 4: { Circulo f; f.pedirDatos(); f.mostrarResultados(); break; }
            case 5: { Rombo f; f.pedirDatos(); f.mostrarResultados(); break; }
            case 6: { Trapecio f; f.pedirDatos(); f.mostrarResultados(); break; }
            case 7: { Pentagono f; f.pedirDatos(); f.mostrarResultados(); break; }
            case 8: { Hexagono f; f.pedirDatos(); f.mostrarResultados(); break; }
            case 9: { Paralelogramo f; f.pedirDatos(); f.mostrarResultados(); break; }
            case 10: { TrianguloNormal f; f.pedirDatos(); f.mostrarResultados(); break; }
            case 0: cout << "Regresando...\n"; break;
            default: cout << "Opcion no valida.\n";
        }
    } while (opcion != 0);
}

void menu3D() {
    int opcion;
    do {
        cout << "\n===============================\n";
        cout << "         FIGURAS 3D            \n";
        cout << "===============================\n";
        cout << "1. Cubo\n";
        cout << "2. Paralelepipedo\n";
        cout << "3. Esfera\n";
        cout << "4. Cilindro\n";
        cout << "5. Cono\n";
        cout << "0. Volver al menu principal\n";
        cout << "Elija una opcion: ";
        cin >> opcion;

        switch (opcion) {
            case 1: { Cubo f; f.pedirDatos(); f.mostrarResultados(); break; }
            case 2: { Paralelepipedo f; f.pedirDatos(); f.mostrarResultados(); break; }
            case 3: { Esfera f; f.pedirDatos(); f.mostrarResultados(); break; }
            case 4: { Cilindro f; f.pedirDatos(); f.mostrarResultados(); break; }
            case 5: { Cono f; f.pedirDatos(); f.mostrarResultados(); break; }
            case 0: cout << "Regresando...\n"; break;
            default: cout << "Opcion no valida.\n";
        }
    } while (opcion != 0);
}

int main() {
    int opcion;
    do {
        cout << "\n============================================\n";
        cout << "     CALCULADORA DE GUSTAVO  DE FIGURAS 2D,3D \n";
        cout << "==============================================\n";
        cout << "1. Figuras 2D\n";
        cout << "2. Figuras 3D\n";
        cout << "3. Salir\n";
        cout << "Ingrese su opcion: ";
        cin >> opcion;

        switch (opcion) {
            case 1: menu2D(); break;
            case 2: menu3D(); break;
            case 3: cout << "Saliendo del programa...\n"; break;
            default: cout << "Opcion no valida. Intente de nuevo.\n";
        }
    } while (opcion != 3);

    return 0;
}