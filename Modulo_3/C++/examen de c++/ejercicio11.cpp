// Ejercicio 11: Serie de Fibonacci con filtro de paridad

#include <iostream>

int main() {
    int n;

    std::cout << "Ingrese la cantidad de terminos N (N >= 1): ";
    std::cin >> n;

    while (n < 1) {
        std::cout << "Valor invalido. Ingrese un entero positivo (N >= 1): ";
        std::cin >> n;
    }

    unsigned long long anterior1 = 0;
    unsigned long long anterior2 = 1;
    unsigned long long sumaPares = 0;

    std::cout << "Serie de Fibonacci (" << n << " terminos): ";

    for (int i = 1; i <= n; i++) {
        unsigned long long actual = anterior1;
        std::cout << actual;

        if (i < n) {
            std::cout << ", ";
        }

        if (actual % 2 == 0) {
            sumaPares += actual;
        }

        unsigned long long siguiente = anterior1 + anterior2;
        anterior1 = anterior2;
        anterior2 = siguiente;
    }

    std::cout << std::endl;
    std::cout << "Suma exclusiva de los terminos pares: " << sumaPares << std::endl;

    return 0;
}
