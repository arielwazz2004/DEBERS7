#include <iostream>
#include <iomanip>
using namespace std;

void recargar(double &saldo, double monto) {
    saldo += monto;
}

bool pagar(double &saldo, double tarifa) {
    if (saldo >= tarifa) {
        saldo -= tarifa;
        return true;
    }
    return false;
}

void mostrarEstado(double saldo, int pasadas) {
    cout << fixed << setprecision(2);
    cout << "Saldo actual: $" << saldo << endl;
    cout << "Pasadas: " << pasadas << endl;
}

int main() {
    double saldo = 0.0, monto;
    const double tarifa = 0.45;
    int pasadas = 0, opcion;

    do {
        cout << "1. Recargar, 2. Pagar pasaje, 3. Estado, 4. Salir.";
        cout << "Elija opcion: ";
        cin >> opcion;

        switch (opcion) {
            case 1:
                cout << "Monto a recargar: ";
                cin >> monto;
                recargar(saldo, monto);
                break;

            case 2:
                if (pagar(saldo, tarifa))
                    pasadas++;
                else
                    cout << "Saldo insuficiente";
                break;

            case 3:
                mostrarEstado(saldo, pasadas);
                break;

            case 4:
                cout << "Saliendo";
                break;

            default:
                cout << "Opcion invalida";
        }

    } while (opcion != 4);

    return 0;
}
