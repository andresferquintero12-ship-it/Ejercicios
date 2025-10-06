#include <iostream>
using namespace std;

int main() {
    int num1, num2, num3;

    cout << "Ingresa el primer numero: ";
    cin >> num1;
    cout << "Ingresa el segundo numero: ";
    cin >> num2;
    cout << "Ingresa el tercer numero: ";
    cin >> num3;

    if (num1 < num2 && num2 < num3) {
        cout << "Los numeros estan incrementando." << endl;
    }
    else if (num1 > num2 && num2 > num3) {
        cout << "Los numeros estan disminuyendo." << endl;
    }
    else {
        cout << "Los numeros no se incrementan ni se disminuyen." << endl;
    }

    return 0;
}