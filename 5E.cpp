#include <iostream>
using namespace std;

int main() {
    int segundos;
    cout << "Introduce la cantidad de segundos: ";
    cin >> segundos;

    int horas = segundos / 3600;

    cout << "Eso representa " << horas << " horas." << endl;

    return 0;
}