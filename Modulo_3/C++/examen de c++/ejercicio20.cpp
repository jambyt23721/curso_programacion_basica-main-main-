// Ejercicio 20: Sistema de facturacion por tramos para multiples clientes

#include <iostream>
#include <iomanip>

int main() {
    int numeroCliente = 0;
    double totalRecaudado = 0.0;
    double mayorCompra = 0.0;
    int clienteMayorCompra = 0;
    char continuar = 's';

    std::cout << std::fixed << std::setprecision(2);

    while (continuar == 's' || continuar == 'S') {
        numeroCliente++;
        double subtotal = 0.0;
        double precio;

        std::cout << "\n--- CLIENTE #" << numeroCliente << " ---" << std::endl;
        std::cout << "Ingrese el precio del articulo (0 para finalizar): ";
        std::cin >> precio;

        while (precio != 0) {
            if (precio < 0) {
                std::cout << "Error: el precio no puede ser negativo." << std::endl;
            } else {
                subtotal += precio;
            }

            std::cout << "Ingrese el precio del articulo (0 para finalizar): ";
            std::cin >> precio;
        }

        double porcentajeDescuento = 0.0;
        if (subtotal < 100.0) {
            porcentajeDescuento = 0.0;
        } else if (subtotal <= 500.0) {
            porcentajeDescuento = 0.10;
        } else {
            porcentajeDescuento = 0.20;
        }

        double descuento = subtotal * porcentajeDescuento;
        double totalCliente = subtotal - descuento;

        std::cout << "Subtotal: $" << subtotal << std::endl;
        std::cout << "Descuento aplicado (" << (porcentajeDescuento * 100) << "%): $" << descuento << std::endl;
        std::cout << "Total a pagar: $" << totalCliente << std::endl;

        totalRecaudado += totalCliente;

        if (numeroCliente == 1 || totalCliente > mayorCompra) {
            mayorCompra = totalCliente;
            clienteMayorCompra = numeroCliente;
        }

        std::cout << "\nDesea atender a otro cliente? (s/n): ";
        std::cin >> continuar;
    }

    std::cout << "\n=== CIERRE DE CAJA ===" << std::endl;
    std::cout << "Clientes atendidos: " << numeroCliente << std::endl;
    std::cout << "Total recaudado: $" << totalRecaudado << std::endl;
    if (numeroCliente > 0) {
        std::cout << "Cliente con mayor compra: Cliente #" << clienteMayorCompra
                  << " ($" << mayorCompra << ")" << std::endl;
    }

    return 0;
}
