#include <iostream>
using namespace std;

int main() {
    int edad;

    cout << "Ingresa tu edad: ";
    cin >> edad;

    if (edad >= 18) {
        cout << "Bienvenido, eres mayor de edad." << endl;
    } else {
        cout << "Bienvenido, eres menor de edad." << endl;
    }

    return 0;
}
