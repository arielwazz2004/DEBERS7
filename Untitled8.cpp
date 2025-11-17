#include <iostream>
using namespace std;

double promedio(double arr[], int tam) {
    double suma = 0;
    for (int i = 0; i < tam; i++) {
        suma += arr[i];
    }
    return suma / tam;
}

int main() {
    int n;
    cout << "Tamano del arreglo: ";
    cin >> n;

    double arr[100];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "Promedio = " << promedio(arr, n) << endl;

    return 0;
}
