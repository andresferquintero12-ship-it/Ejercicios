#include <iostream>

int main()
{
    int numero;
    std::cout << "Introduce un número: ";
    std::cin >> numero;
    int cuadrado = numero * numero;
    std::cout << "El cuadrado de " << numero << " es " << cuadrado << std::endl;
}
