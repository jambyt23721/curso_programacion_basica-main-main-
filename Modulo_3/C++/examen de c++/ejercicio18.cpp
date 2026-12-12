// Ejercicio 18: Secuencia de la conjetura de Collatz

#include <iostream>

int main() {
    long long n;

    std::cout << "Ingrese un numero entero positivo (n > 0): ";
    std::cin >> n;

    while (n <= 0) {
        std::cout << "Valor invalido. Ingrese un entero positivo (n > 0): ";
        std::cin >> n;
    }

    long long maximo = n;
    int pasos = 0;

    std::cout << "Secuencia de Collatz: " << n;

    while (n != 1) {
        if (n % 2 == 0) {
            n = n / 2;
        } else {
            n = 3 * n + 1;
        }

        if (n > maximo) {
            maximo = n;
        }

        pasos++;
        std::cout << " -> " << n;
    }

    std::cout << std::endl;
    std::cout << "Cantidad de pasos: " << pasos << std::endl;
    std::cout << "Valor maximo alcanzado: " << maximo << std::endl;

    return 0;
}
