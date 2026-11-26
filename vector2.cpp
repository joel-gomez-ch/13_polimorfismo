#include <iostream>
using namespace std;

// Declaracion de la clase

class Vector {
private:
    float x, y;

public:
    Vector(float x = 0, float y = 0);

    // Operadores base (ejemplo 1)
    Vector operator+(Vector& v);
    Vector operator-(Vector& v);

    // Operadores nuevos (actividad 2)
    Vector operator*(float k);        // vector * escalar
    float operator*(Vector& v);       // producto escalar
    Vector& operator+=(Vector& v);
    Vector& operator-=(Vector& v);

    // Entrada y salida
    friend ostream& operator<<(ostream& os, Vector v);
    friend istream& operator>>(istream& is, Vector& v);
};

// Funcion NO miembro: permite escribir  escalar * vector
Vector operator*(float k, Vector& v);

// Implementacion (fuera de la clase)

Vector::Vector(float x, float y) {
    this->x = x;
    this->y = y;
}

Vector Vector::operator+(Vector& v) {
    return Vector(x + v.x, y + v.y);
}

Vector Vector::operator-(Vector& v) {
    return Vector(x - v.x, y - v.y);
}

// (x, y) * k = (xk, yk)
Vector Vector::operator*(float k) {
    return Vector(x * k, y * k);
}

// a . b = ax*bx + ay*by
float Vector::operator*(Vector& v) {
    return x * v.x + y * v.y;
}

// Modifica el objeto actual y lo retorna por referencia
Vector& Vector::operator+=(Vector& v) {
    x += v.x;
    y += v.y;
    return *this;
}

Vector& Vector::operator-=(Vector& v) {
    x -= v.x;
    y -= v.y;
    return *this;
}

ostream& operator<<(ostream& os, Vector v) {
    os << "(" << v.x << ", " << v.y << ")";
    return os;
}

istream& operator>>(istream& is, Vector& v) {
    is >> v.x >> v.y;
    return is;
}

// 4 * v1 : el operando izquierdo es un float, no un Vector.
// Se reutiliza el operador miembro v * k (conmutatividad).
Vector operator*(float k, Vector& v) {
    return v * k;
}

// Funciones auxiliares

int leerOpcion() {
    int n;
    while (!(cin >> n)) {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Entrada no valida. Intente de nuevo: ";
    }
    return n;
}

float leerEscalar() {
    float k;
    while (!(cin >> k)) {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Entrada no valida. Intente de nuevo: ";
    }
    return k;
}

void leerVector(Vector& v, const char* nombre) {
    cout << "Ingrese los componentes de " << nombre << " (x y): ";
    while (!(cin >> v)) {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Entrada no valida. Ingrese dos numeros (x y): ";
    }
}

void mostrarMenu() {
    cout << "\n===== OPERACIONES CON VECTORES =====" << endl;
    cout << "1. Ingresar vectores (v1 y v2)" << endl;
    cout << "2. Multiplicar por un escalar: v1 * k" << endl;
    cout << "3. Multiplicar por un escalar: k * v1" << endl;
    cout << "4. Producto escalar: v1 * v2" << endl;
    cout << "5. Suma con asignacion: v1 += v2" << endl;
    cout << "6. Resta con asignacion: v1 -= v2" << endl;
    cout << "7. Mostrar vectores" << endl;
    cout << "8. Salir" << endl;
    cout << "Seleccione una opcion: ";
}

// Programa principal

int main() {
    Vector v1, v2, resultado;
    int opcion;

    do {
        mostrarMenu();
        opcion = leerOpcion();

        switch (opcion) {
            case 1:
                leerVector(v1, "v1");
                leerVector(v2, "v2");
                break;

            case 2: {
                cout << "Ingrese el escalar k: ";
                float k = leerEscalar();
                resultado = v1 * k;
                cout << "v1 * " << k << " = " << resultado << endl;
                break;
            }

            case 3: {
                cout << "Ingrese el escalar k: ";
                float k = leerEscalar();
                resultado = k * v1;
                cout << k << " * v1 = " << resultado << endl;
                break;
            }

            case 4:
                cout << "v1 * v2 = " << v1 << " . " << v2 << " = " << (v1 * v2) << endl;
                break;

            case 5:
                v1 += v2;
                cout << "v1 += v2  ->  v1 = " << v1 << endl;
                break;

            case 6:
                v1 -= v2;
                cout << "v1 -= v2  ->  v1 = " << v1 << endl;
                break;

            case 7:
                cout << "v1 = " << v1 << endl;
                cout << "v2 = " << v2 << endl;
                break;

            case 8:
                cout << "Saliendo del programa..." << endl;
                break;

            default:
                cout << "Opcion no valida" << endl;
        }
    } while (opcion != 8);

    return 0;
}
