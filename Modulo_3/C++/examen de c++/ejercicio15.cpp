// Ejercicio 15: Maximo Comun Divisor y Minimo Comun Multiplo

#include <iostream>

int main() {
    long long a, b;

    std::cout << "Ingrese el primer entero positivo (a > 0): ";
    std::cin >> a;
    while (a <= 0) {
        std::cout << "Valor invalido. Ingrese un entero positivo para a: ";
        std::cin >> a;
    }

    std::cout << "Ingrese el segundo entero positivo (b > 0): ";
    std::cin >> b;
    while (b <= 0) {
        std::cout << "Valor invalido. Ingrese un entero positivo para b: ";
        std::cin >> b;
    }

    long long x = a;
    long long y = b;

    while (y != 0) {
        long long residuo = x % y;
        x = y;
        y = residuo;
    }

    long long mcd = x;
    long long mcm = (a / mcd) * b;

    std::cout << "MCD(" << a << ", " << b << ") = " << mcd << std::endl;
    std::cout << "MCM(" << a << ", " << b << ") = " << mcm << std::endl;

    return 0;
}
