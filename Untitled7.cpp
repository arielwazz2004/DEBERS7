#include <iostream>
using namespace std;

int contarPares(int arr[], int tam) {
    int contador = 0;
    for (int i = 0; i < tam; i++) {
        if (arr[i] % 2 == 0)
            contador++;
    }
    return contador;
}

int main() {
    int n;
    cout << "Tamano del arreglo: ";
    cin >> n;

    int arr[100];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int pares = contarPares(arr, n);

    cout << "Cantidad de pares = " << pares << endl;

    return 0;
}
