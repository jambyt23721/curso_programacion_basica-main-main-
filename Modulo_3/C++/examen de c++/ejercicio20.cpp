#include <iostream>

int main() {
    int clientes = 0;
    double totalDia = 0;
    double mayorCompra = 0;
    int mejorCliente = 0;
    char seguir = 's';

    while (seguir == 's' || seguir == 'S') {
        clientes++;
        double subtotal = 0;
        double precio = 0;

        std::cout << "\n-- CLIENTE #" << clientes << " ---" << std::endl;
        std::cout << "Ingrese el precio del articulo (0 para terminar): ";
        std::cin >> precio;

        while (precio != 0) {
            if (precio < 0) {
                std::cout << "Error: el precio no puede ser negativo." << std::endl;
            } else {
                subtotal = subtotal + precio;
            }

            std::cout << "Ingrese el precio del articulo (0 para terminar): ";
            std::cin >> precio;
        }

        double descuento = 0;
        int porcentaje = 0;

        if (subtotal < 100) {
            porcentaje = 0;
            descuento = 0;
        } else if (subtotal <= 500) {
            porcentaje = 10;
            descuento = subtotal * 0.10;
        } else {
            porcentaje = 20;
            descuento = subtotal * 0.20;
        }

        double totalPagar = subtotal - descuento;

        std::cout << "Subtotal: $" << subtotal << std::endl;
        std::cout << "Descuento (" << porcentaje << "%): $" << descuento << std::endl;
        std::cout << "Total a pagar: $" << totalPagar << std::endl;

        totalDia = totalDia + totalPagar;

        if (clientes == 1 || totalPagar > mayorCompra) {
            mayorCompra = totalPagar;
            mejorCliente = clientes;
        }

        std::cout << "\nDesea atender a otro cliente? (s/n): ";
        std::cin >> seguir;
    }

    std::cout << "\n=== CIERRE DE CAJA ===" << std::endl;
    std::cout << "Clientes atendidos: " << clientes << std::endl;
    std::cout << "Total recaudado: $" << totalDia << std::endl;
    std::cout << "Cliente con mayor compra: Cliente #" << mejorCliente << " ($" << mayorCompra << ")" << std::endl;

    return 0;
}
