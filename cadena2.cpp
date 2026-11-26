#include <iostream>
#include <string>
using namespace std;
 
// ---------------------------------------------------------
// Declaracion de la clase
// ---------------------------------------------------------
class Cadena {
private:
    string texto;
 
public:
    Cadena(string texto = "");
 
    int longitud();
 
    // Concatenacion
    Cadena operator+(Cadena& c);
 
    // Comparacion
    bool operator==(Cadena& c);
    bool operator!=(Cadena& c);
    bool operator<(Cadena& c);
    bool operator>(Cadena& c);
    bool operator<=(Cadena& c);
    bool operator>=(Cadena& c);
 
    // Operador unario
    bool operator!();
 
    // Operador de subindice
    char operator[](int i);
 
    // Entrada y salida
    friend ostream& operator<<(ostream& os, Cadena c);
    friend istream& operator>>(istream& is, Cadena& c);
};

