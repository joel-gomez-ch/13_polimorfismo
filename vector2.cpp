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

