#include <iostream>

int main() {
    int numero;

    std::cout << "ingrese un numero entero entre 0 y 1023: ";
    std::cin >> numero;

    while (numero < 0 || numero > 1023) {
        std::cout << "fuera de rango. Ingrese un numero entre 0 y 1023: ";
        std::cin >> numero;
    }

    int original = numero;
    long long binario = 0;
    long long multiplicador = 1;

    while (numero > 0) {
        int residuo = numero % 2;
        binario += residuo * multiplicador;
        multiplicador *= 10;
        numero /= 2;
    }

    std::cout << "Decimal: " << original << std::endl;
    std::cout << "Binario: " << binario << std::endl;

    return 0;
}
