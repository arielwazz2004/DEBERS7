#include <iostream>
#include <string>
using namespace std;

void cargarDatos(string &producto, double &precio, int &cantidad) {
    cout << "Producto: ";
    cin >> producto;
    cout << "Precio unitario: ";
    cin >> precio;
    cout << "Cantidad: ";
    cin >> cantidad;
}

double calcularSubtotal(double precio, int cantidad) {
    return precio * cantidad;
}

void aplicarDescuentos(double subtotal, int cantidad, double &total) {
    total = subtotal;

    if (cantidad == 2)
        total -= subtotal * 0.10;

    if (cantidad >= 3)
        total -= subtotal * 0.15;

    if (subtotal > 200)
        total -= subtotal * 0.05;
}

void mostrarFactura(string producto, double subtotal, double total) {
    cout << "Producto: " << producto << endl;
    cout << "Subtotal: " << subtotal << endl;
    cout << "Total final: " << total << endl;
}

int main() {
    string producto;
    double precio, subtotal, total;
    int cantidad;

    cargarDatos(producto, precio, cantidad);
    subtotal = calcularSubtotal(precio, cantidad);
    aplicarDescuentos(subtotal, cantidad, total);
    mostrarFactura(producto, subtotal, total);

    return 0;
}
