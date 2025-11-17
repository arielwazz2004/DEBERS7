#include <iostream>
#include <iomanip>
using namespace std;

double calcularDescuento(double precio, double porcentaje) {
    return precio * (porcentaje / 100.0);
}

double calcularPrecioFinal(double precioBase, double porcPromo, double porcCliente) {
    double dPromo = calcularDescuento(precioBase, porcPromo);
    double dCliente = calcularDescuento(precioBase, porcCliente);
    return precioBase - dPromo - dCliente;
}

int main() {
    double precioBase, porcPromo, porcCliente;

    cout << "Precio base: $";
    cin >> precioBase;

    cout << "% Promocion: ";
    cin >> porcPromo;

    cout << "% Cliente frecuente: ";
    cin >> porcCliente;

    double descuentoPromo = calcularDescuento(precioBase, porcPromo);
    double descuentoCliente = calcularDescuento(precioBase, porcCliente);
    double precioFinal = calcularPrecioFinal(precioBase, porcPromo, porcCliente);

    cout << fixed << setprecision(2);
    cout << "Descuento promocion: $" << descuentoPromo;
    cout << "Descuento cliente frecuente: $" << descuentoCliente;
    cout << "PPrecio final: $" << precioFinal << endl;

    return 0;
}
// Enunciado 0: Calcular el precio final aplicando dos descuentos
// El programa recibe el precio base, el porcentaje de promoción y el porcentaje de cliente frecuente y calcula cada descuento

