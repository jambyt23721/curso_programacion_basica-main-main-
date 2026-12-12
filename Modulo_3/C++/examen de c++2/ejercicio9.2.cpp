#include <iostream>

int main() {
    int año;

    std::cout << "ingrese un ao positivo: ";
    std::cin >> año;

    if (año > 0) {
        if (año % 4 == 0) {
            if (año % 100 == 0) {
                if (año % 400 == 0) {
                    std::cout << "el año " << año << " es bisiesto." << std::endl;
                } else {
                    std::cout << "el año " << año << " no es bisiesto." << std::endl;
                }
            } else {
                std::cout << "el año " << año << " es bisiesto." << std::endl;
            }
        } else {
            std::cout << "el año " << año << " no es bisiesto." << std::endl;
        }
    } else {
        std::cout << "el año debe ser un entero positivo." << std::endl;
    }

    return 0;
}
