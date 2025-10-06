#include <iostream>
using namespace std;

int main() {
    float valorOriginal, valorIVA, valorTotal;

    cout << "Ingrese el valor original de la venta: ";
    cin >> valorOriginal;

    valorIVA = valorOriginal * 0.19;

    valorTotal = valorOriginal + valorIVA;

    cout << "Valor original: " << valorOriginal << endl;
    cout << "Valor del IVA (19%): " << valorIVA << endl;
    cout << "Valor total con IVA incluido: " << valorTotal << endl;

    return 0;
}