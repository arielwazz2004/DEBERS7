#include <iostream>
using namespace std;

void multiplicarArreglo(int arr[], int tam, int factor) {
    cout << "Resultado: ";
    for (int i = 0; i < tam; i++) {
        cout << arr[i] * factor << " ";
    }
    cout << endl;
}

int main() {
    int n;
    cout << "Tamano del arreglo: ";
    cin >> n;

    int arr[100];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int factor;
    cout << "Ingrese el factor multiplicador: ";
    cin >> factor;

    multiplicarArreglo(arr, n, factor);

    return 0;
}
