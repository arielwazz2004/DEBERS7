#include <iostream>
using namespace std;

void mostrarNotas(double notas[], int tam) {
    cout << "Notas ingresadas: ";
    for (int i = 0; i < tam; i++) {
        cout << notas[i] << " ";
    }
    cout << endl;
}

int main() {
    double notas[4];

    cout << "Ingrese 4 calificaciones:";
    for (int i = 0; i < 4; i++) {
        cin >> notas[i];
    }

    mostrarNotas(notas, 4);

    return 0;
}

