#include <iostream>

int main() {
    int tipo;
    double horas;
    int tarifa = 0;

    std::cout << "ingrese tipo de vehiculo (1 para moto, 2 para automovil): ";
    std::cin >> tipo;

    std::cout << "ingrese la cantidad de horas estacionado: ";
    std::cin >> horas;

    if (tipo == 1) {
        if (horas <= 3) {
            tarifa = 2;
        } else {
            tarifa = 5;
        }
        std::cout << "monto a pagar: " << tarifa << " dolares." << std::endl;
    } else if (tipo == 2) {
        if (horas <= 3) {
            tarifa = 4;
        } else {
            tarifa = 8;
        }
        std::cout << "monto a pagar: " << tarifa << " dolares." << std::endl;
    } else {
        std::cout << "tipo de vehiculo no valido." << std::endl;
    }

    return 0;
}
