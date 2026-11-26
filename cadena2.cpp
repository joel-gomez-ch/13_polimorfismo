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
 
// Programa principal

int main() {
    Cadena c1, c2;
    int opcion;
 
    do {
        mostrarMenu();
        opcion = leerEntero();
 
        switch (opcion) {
            case 1:
                cout << "Ingrese la cadena 1: ";
                cin >> c1;
                cout << "Ingrese la cadena 2: ";
                cin >> c2;
                break;
 
            case 2: {
                Cadena resultado = c1 + c2;
                cout << "Cadena 1  : \"" << c1 << "\"" << endl;
                cout << "Cadena 2  : \"" << c2 << "\"" << endl;
                cout << "Resultado : \"" << resultado << "\"" << endl;
                break;
            }
 
            case 3:
                cout << "\"" << c1 << "\" == \"" << c2 << "\" : " << aTexto(c1 == c2) << endl;
                cout << "\"" << c1 << "\" != \"" << c2 << "\" : " << aTexto(c1 != c2) << endl;
                cout << "\"" << c1 << "\" <  \"" << c2 << "\" : " << aTexto(c1 < c2) << endl;
                cout << "\"" << c1 << "\" >  \"" << c2 << "\" : " << aTexto(c1 > c2) << endl;
                cout << "\"" << c1 << "\" <= \"" << c2 << "\" : " << aTexto(c1 <= c2) << endl;
                cout << "\"" << c1 << "\" >= \"" << c2 << "\" : " << aTexto(c1 >= c2) << endl;
                break;
 
            case 4:
                cout << "Cadena 1 (\"" << c1 << "\") esta vacia: " << aTexto(!c1) << endl;
                cout << "Cadena 2 (\"" << c2 << "\") esta vacia: " << aTexto(!c2) << endl;
                break;
 
            case 5: {
                cout << "Que cadena desea usar (1 o 2): ";
                int cual = leerEntero();
                if (cual != 1 && cual != 2) {
                    cout << "Cadena no valida" << endl;
                    break;
                }
                Cadena& elegida = (cual == 1) ? c1 : c2;
 
                cout << "Ingrese el indice (desde 0): ";
                int indice = leerEntero();
 
                char letra = elegida[indice];
                if (letra != '\0') {
                    cout << "Caracter en la posicion " << indice << ": '" << letra << "'" << endl;
                }
                break;
            }
 
            case 6:
                cout << "Longitud de \"" << c1 << "\": " << c1.longitud() << endl;
                cout << "Longitud de \"" << c2 << "\": " << c2.longitud() << endl;
                break;
 
            case 7:
                cout << "Saliendo del programa..." << endl;
                break;
 
            default:
                cout << "Opcion no valida" << endl;
        }
    } while (opcion != 7);
 
    return 0;
}
