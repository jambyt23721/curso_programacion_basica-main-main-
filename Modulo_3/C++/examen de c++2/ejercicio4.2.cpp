#include <iostream>

int main() {
    double monto;
    char membresia;
    double porcentaje = 0;

    std::cout << "ingrese el monto de la compra: ";
    std::cin >> monto;

    std::cout << "tiene membresia? (S o N): ";
    std::cin >> membresia;

    if (membresia == 'S' || membresia == 's') {
        if (monto > 200) {
            porcentaje = 20;
        } else {
            porcentaje = 10;
        }
    } else if (membresia == 'N' || membresia == 'n') {
        if (monto > 200) {
            porcentaje = 5;
        } else {
            porcentaje = 0;
        }
    } else {
        std::cout << "opcion de membresia no valida." << std::endl;
        return 0;
    }

    double descuento = monto * (porcentaje / 100);
    double total = monto - descuento;

    std::cout << "descuento aplicado: " << porcentaje << "%" << std::endl;
    std::cout << "monto descontado: " << descuento << std::endl;
    std::cout << "total a pagar: " << total << std::endl;

    return 0;
}
