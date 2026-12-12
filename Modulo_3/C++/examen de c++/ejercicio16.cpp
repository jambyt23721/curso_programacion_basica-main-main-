#include <iostream>

int main() {
    int n;

    std::cout << "ingrese un entero positivo N (N > 1): ";
    std::cin >> n;

    while (n <= 1) {
        std::cout << "valor invalido. Ingrese un entero mayor a 1: ";
        std::cin >> n;
    }

    int encontrados = 0;
    std::cout << "numeros perfectos entre 1 y " << n << ":" << std::endl;

    for (int candidato = 1; candidato <= n; candidato++) {
        int sumaDivisores = 0;

        for (int divisor = 1; divisor <= candidato / 2; divisor++) {
            if (candidato % divisor == 0) {
                sumaDivisores += divisor;
            }
        }

        if (sumaDivisores == candidato) {
            std::cout << candidato << std::endl;
            encontrados++;
        }
    }

    if (encontrados == 0) {
        std::cout << "no se encontraron numeros perfectos en el rango indicado." << std::endl;
    }

    return 0;
}
