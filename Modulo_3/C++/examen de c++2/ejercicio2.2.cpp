#include <iostream>

int main() {
    int numero;

    std::cout << "ingrese un numero entero: ";
    std::cin >> numero;

    if (numero == 0) {
        std::cout << "el numero es cero." << std::endl;
    } else if (numero > 0) {
        if (numero % 2 == 0) {
            std::cout << "el numero es positivo par." << std::endl;
        } else {
            std::cout << "el numero es positivo impar." << std::endl;
        }
    } else {
        if (numero % 2 == 0) {
            std::cout << "el numero es negativo par." << std::endl;
        } else {
            std::cout << "el numero es negativo impar." << std::endl;
        }
    }

    return 0;
}
