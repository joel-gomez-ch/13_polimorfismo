#include <iostream>
#include <string>
using namespace std;
 
// Declaracion de la clase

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
 
// Implementacion de las funciones

Cadena::Cadena(string texto) {
    this->texto = texto;
}
 
int Cadena::longitud() {
    return texto.length();
}
 
// Devuelve una NUEVA cadena; no modifica las originales
Cadena Cadena::operator+(Cadena& c) {
    return Cadena(texto + c.texto);
}
 
// string compara en orden lexicografico
bool Cadena::operator==(Cadena& c) {
    return texto.compare(c.texto) == 0;
}
 
bool Cadena::operator!=(Cadena& c) {
    return texto.compare(c.texto) != 0;
}
 
bool Cadena::operator<(Cadena& c) {
    return texto.compare(c.texto) < 0;
}
 
bool Cadena::operator>(Cadena& c) {
    return texto.compare(c.texto) > 0;
}
 
bool Cadena::operator<=(Cadena& c) {
    return texto.compare(c.texto) <= 0;
}
 
bool Cadena::operator>=(Cadena& c) {
    return texto.compare(c.texto) >= 0;
}
 
// true cuando la cadena esta vacia
bool Cadena::operator!() {
    return texto.empty();
}
 
// Indices desde 0, con validacion.
// Si el indice no es valido, informa y retorna '\0'
char Cadena::operator[](int i) {
    if (i < 0 || i >= (int)texto.length()) {
        cout << "Indice no valido" << endl;
        return '\0';
    }
    return texto[i];
}
 
ostream& operator<<(ostream& os, Cadena c) {
    os << c.texto;
    return os;
}
 
// getline permite cadenas vacias y cadenas con espacios
istream& operator>>(istream& is, Cadena& c) {
    getline(is, c.texto);
    return is;
}
 
// Funciones auxiliares del programa principal

string aTexto(bool valor) {
    return valor ? "true" : "false";
}
 
int leerEntero() {
    int n;
    while (!(cin >> n)) {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Entrada no valida. Intente de nuevo: ";
    }
    cin.ignore(1000, '\n'); // limpia el salto de linea para el siguiente getline
    return n;
}
 
void mostrarMenu() {
    cout << "\n===== MANIPULACION DE CADENAS =====" << endl;
    cout << "1. Ingresar cadenas" << endl;
    cout << "2. Concatenar cadenas" << endl;
    cout << "3. Comparar cadenas" << endl;
    cout << "4. Determinar si una cadena esta vacia" << endl;
    cout << "5. Acceder a un caracter individual" << endl;
    cout << "6. Determinar la longitud" << endl;
    cout << "7. Salir" << endl;
    cout << "Seleccione una opcion: ";
}

