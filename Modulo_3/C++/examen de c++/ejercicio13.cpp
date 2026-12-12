// Ejercicio 13: Simulador de cajero automatico

#include <iostream>
#include <iomanip>

int main() {
    double saldo = 1000.00;
    int opcion = 0;

    std::cout << std::fixed << std::setprecision(2);

    while (opcion != 4) {
        std::cout << "\n--- CAJERO AUTOMATICO ---" << std::endl;
        std::cout << "1. Consultar saldo" << std::endl;
        std::cout << "2. Depositar" << std::endl;
        std::cout << "3. Retirar" << std::endl;
        std::cout << "4. Salir" << std::endl;
        std::cout << "Seleccione una opcion: ";
        std::cin >> opcion;

        switch (opcion) {
            case 1:
                std::cout << "Saldo actual: $" << saldo << std::endl;
                break;

            case 2: {
                double deposito;
                std::cout << "Ingrese el monto a depositar: ";
                std::cin >> deposito;

                if (deposito > 0) {
                    saldo += deposito;
                    std::cout << "Deposito exitoso. Nuevo saldo: $" << saldo << std::endl;
                } else {
                    std::cout << "Error: el monto a depositar debe ser mayor a 0." << std::endl;
                }
                break;
            }

            case 3: {
                double retiro;
                std::cout << "Ingrese el monto a retirar: ";
                std::cin >> retiro;

                if (retiro <= 0) {
                    std::cout << "Error: el monto a retirar debe ser mayor a 0." << std::endl;
                } else if (retiro > saldo) {
                    std::cout << "Fondos insuficientes. Saldo disponible: $" << saldo << std::endl;
                } else {
                    saldo -= retiro;
                    std::cout << "Retiro exitoso. Nuevo saldo: $" << saldo << std::endl;
                }
                break;
            }

            case 4:
                std::cout << "Gracias por usar el cajero automatico. Hasta luego." << std::endl;
                break;

            default:
                std::cout << "Opcion no valida. Intente de nuevo." << std::endl;
                break;
        }
    }

    return 0;
}
