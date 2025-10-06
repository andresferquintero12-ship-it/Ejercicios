#include <iostream>
using namespace std;

int main() {
    int cantidad, numero;
    int positivos = 0, negativos = 0, pares = 0, impares = 0, multiplosDeOcho = 0;

    cout << "Cuantos numeros vas a ingresar? ";
    cin >> cantidad;

    for (int i = 0; i < cantidad; i++) {
        cout << "Ingresa un numero: ";
        cin >> numero;

        if (numero > 0) {
            positivos++;
        } else if (numero < 0) {
            negativos++;
        }

        if (numero % 2 == 0) {
            pares++;
        } else {
            impares++;
        }

        if (numero % 8 == 0) {
            multiplosDeOcho++;
        }
    }

    cout << "Cantidad de numeros positivos: " << positivos << endl;
    cout << "Cantidad de numeros negativos: " << negativos << endl;
    cout << "Cantidad de numeros pares: " << pares << endl;
    cout << "Cantidad de numeros impares: " << impares << endl;
    cout << "Cantidad de numeros multiplos de ocho: " << multiplosDeOcho << endl;

    return 0;
}