#include <iostream>

int main() {
    int llueve;
    double temperatura;

    std::cout << "esta lloviendo? (1 para si, 0 para no): ";
    std::cin >> llueve;

    std::cout << "ingrese la temperatura actual en grados Celsius: ";
    std::cin >> temperatura;

    if (llueve == 1) {
        if (temperatura < 18) {
            std::cout << "recomendacion: usar abrigo impermeable y paraguas." << std::endl;
        } else {
            std::cout << "recomendacion: usar ropa ligera y llevar paraguas." << std::endl;
        }
    } else if (llueve == 0) {
        if (temperatura < 18) {
            std::cout << "recomendacion: usar chaqueta o sueter abrigado." << std::endl;
        } else {
            std::cout << "recomendacion: usar ropa fresca y ligera." << std::endl;
        }
    } else {
        std::cout << "opcion de lluvia no valida." << std::endl;
    }

    return 0;
}
