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

