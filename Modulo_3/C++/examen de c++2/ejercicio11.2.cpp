#include <iostream>

int main() {
    int zona;
    double peso;
    double costo = 0;

    std::cout << "ingrese la zona de destino (1 Nacional, 2 Internacional): ";
    std::cin >> zona;

    std::cout << "ingrese el peso del paquete en kg: ";
    std::cin >> peso;

    if (peso > 0 && peso <= 30) {
        switch (zona) {
            case 1:
                if (peso <= 5) {
                    costo = 5;
                } else if (peso <= 15) {
                    costo = 10;
                } else {
                    costo = 18;
                }
                std::cout << "costo de envio nacional: " << costo << " dolares." << std::endl;
                break;

            case 2:
                if (peso <= 5) {
                    costo = 15;
                } else if (peso <= 15) {
                    costo = 30;
                } else {
                    costo = 50;
                }
                std::cout << "costo de envio internacional: " << costo << " dolares." << std::endl;
                break;

            default:
                std::cout << "zona de destino no valida." << std::endl;
                break;
        }
    } else {
        std::cout << "peso invalido. Debe ser mayor a 0 y hasta 30 kg." << std::endl;
    }

    return 0;
}
