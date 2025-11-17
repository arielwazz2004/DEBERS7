#include <iostream>
using namespace std;

void sumarArreglo(int arr[], int tam, int &suma) {
    suma = 0;
    for (int i = 0; i < tam; i++) {
        suma += arr[i];
    }
}

int main() {
    int arr[5], suma;

    cout << "Ingrese 5 numeros:";
    for (int i = 0; i < 5; i++) {
        cin >> arr[i];
    }

    sumarArreglo(arr, 5, suma);

    cout << "Suma total = " << suma << endl;

    return 0;
}
