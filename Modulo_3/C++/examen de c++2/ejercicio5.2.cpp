#include <iostream>

int main() {
    int a;
    int b;
    int c;

    std::cout << "ingrese el primer numero: ";
    std::cin >> a;

    std::cout << "ingrese el segundo numero: ";
    std::cin >> b;

    std::cout << "ingrese el tercer numero: ";
    std::cin >> c;

    if (a > b) {
        if (a > c) {
            std::cout << "el mayor es: " << a << std::endl;
        } else {
            std::cout << "el mayor es: " << c << std::endl;
        }
    } else {
        if (b > c) {
            std::cout << "el mayor es: " << b << std::endl;
        } else {
            std::cout << "el mayor es: " << c << std::endl;
        }
    }

    return 0;
}
