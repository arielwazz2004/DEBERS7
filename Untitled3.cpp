#include <iostream>
using namespace std;

void mostrarArreglo(int arr[], int tam) {
    cout << "Valores ingresados: ";
    for (int i = 0; i < tam; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    int arr[5];

    cout << "Ingrese 5 enteros:\n";
    for (int i = 0; i < 5; i++) {
        cin >> arr[i];
    }

    mostrarArreglo(arr, 5);

    return 0;
}
