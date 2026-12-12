// Ejercicio 12: Calculo de factorial controlado

#include <iostream>

int main() {
    int n;

    std::cout << "Ingrese un numero entero entre 0 y 20: ";
    std::cin >> n;

    while (n < 0 || n > 20) {
        std::cout << "Fuera de rango. Ingrese un numero entre 0 y 20: ";
        std::cin >> n;
    }

    unsigned long long factorial = 1;

    if (n == 0) {
        std::cout << "Paso 0: 1" << std::endl;
    } else {
        for (int i = 1; i <= n; i++) {
            factorial *= i;
            std::cout << "Paso " << i << ": " << factorial << std::endl;
        }
    }

    std::cout << n << "! = " << factorial << std::endl;

    return 0;
}
