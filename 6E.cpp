#include <iostream>
using namespace std;

int main() {
    double distancia, precioPorKm = 5000, precio, descuento = 0.15, precioFinal;
    int diasEstancia;
    double precioMinimo = 100000;
    cout << "Ingrese la distancia a recorrer en kilometros: ";
    cin >> distancia;
    cout << "Ingrese el numero de dias de estancia: ";
    cin >> diasEstancia;

    precio = distancia * precioPorKm;

    if (distancia > 1000 && diasEstancia > 7) {
        precioFinal = precio - (precio * descuento);
    } else {
        precioFinal = precio;
    }

    if (precioFinal < precioMinimo) {
        precioFinal = precioMinimo;
    }

    cout << "El valor del pasaje es: $" << precioFinal << endl;

    return 0;
}
