#include <iostream>
using namespace std;

void encontrarMayor(int arr[], int tam, int &mayor) {
    mayor = arr[0];
    for (int i = 1; i < tam; i++) {
        if (arr[i] > mayor)
            mayor = arr[i];
    }
}

int main() {
    int n;
    cout << "Cuantos numeros desea ingresar?: ";
    cin >> n;

    int arr[100];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int mayor;
    encontrarMayor(arr, n, mayor);

    cout << "Mayor numero: " << mayor << endl;

    return 0;
}
