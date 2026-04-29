#include <iostream>
using namespace std;

int main() {
    float notas[5];
    float suma = 0, promedio = 0;

    // 1. Pedir las 5 notas
    for (int i = 0; i < 5; i++) {
        cout << "Ingrese la nota " << i + 1 << ": ";
        cin >> notas[i];
        suma += notas[i];
    }

   
    promedio = suma / 5;
    cout << "Promedio final: " << promedio << endl;

    // 3. Determinar el estado
    if (promedio >= 9) {
        cout << "Estado: Excelente" << endl;
    } else if (promedio >= 7) {
        cout << "Estado: Bueno" << endl;
    } else {
        cout << "Estado: Regular" << endl;
    }

    return 0;
}