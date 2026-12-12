#include <iostream>

int main() {
    double a;
    double b;
    double c;

    std::cout << "ingrese el lado a: ";
    std::cin >> a;

    std::cout << "ingrese el lado b: ";
    std::cin >> b;

    std::cout << "ingrese el lado c: ";
    std::cin >> c;

    if (a > 0 && b > 0 && c > 0 && a + b > c && a + c > b && b + c > a) {
        std::cout << "los lados forman un triangulo valido." << std::endl;

        if (a == b && b == c) {
            std::cout << "tipo: triangulo equilatero." << std::endl;
        } else if (a == b || a == c || b == c) {
            std::cout << "tipo: triangulo isosceles." << std::endl;
        } else {
            std::cout << "tipo: triangulo escaleno." << std::endl;
        }
    } else {
        std::cout << "los lados no forman un triangulo valido." << std::endl;
    }

    return 0;
}
