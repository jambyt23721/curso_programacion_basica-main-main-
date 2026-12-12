#include <iostream>

int main() {
    int edad;
    int boleto;

    std::cout << "ingrese su edad: ";
    std::cin >> edad;

    std::cout << "tiene boleto de entrada? (1 para si, 0 para no): ";
    std::cin >> boleto;

    if (edad >= 18) {
        if (boleto == 1) {
            std::cout << "acceso permitido al evento." << std::endl;
        } else {
            std::cout << "acceso denegado, no tiene boleto." << std::endl;
        }
    } else {
        std::cout << "acceso denegado por ser menor de edad." << std::endl;
    }

    return 0;
}
