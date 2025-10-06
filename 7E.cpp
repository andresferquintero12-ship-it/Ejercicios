#include <iostream>
#include <string>
using namespace std;

int main() {
    string usuarioDefinido;
    string contrasenaDefinida;

    string usuarioIngresado;
    string contrasenaIngresada;

    cout << "Define tu usuario: ";
    cin >> usuarioDefinido;

    cout << "Define tu contrasena: ";
    cin >> contrasenaDefinida;

    cout << "Introduce tu usuario: ";
    cin >> usuarioIngresado;

    cout << "Introduce tu contrasena: ";
    cin >> contrasenaIngresada;

    if (usuarioIngresado == usuarioDefinido && contrasenaIngresada == contrasenaDefinida) {
        cout << "Bienvenido, acceso concedido." << endl;
    } else {
        cout << "Usuario o contrasena incorrectos." << endl;
    }

    return 0;
}