// Ejercicio 19: Piramide numerica simetrica

#include <iostream>

int main() {
    int h;

    std::cout << "Ingrese la altura de la piramide (entre 1 y 9): ";
    std::cin >> h;

    while (h < 1 || h > 9) {
        std::cout << "Fuera de rango. Ingrese una altura entre 1 y 9: ";
        std::cin >> h;
    }

    for (int fila = 1; fila <= h; fila++) {
        for (int espacio = 1; espacio <= h - fila; espacio++) {
            std::cout << " ";
        }

        for (int asc = 1; asc <= fila; asc++) {
            std::cout << asc;
        }

        for (int desc = fila - 1; desc >= 1; desc--) {
            std::cout << desc;
        }

        std::cout << std::endl;
    }

    return 0;
}
