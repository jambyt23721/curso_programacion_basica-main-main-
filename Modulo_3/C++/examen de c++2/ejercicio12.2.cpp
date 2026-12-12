#include <iostream>

int main() {
    double x;
    double y;

    std::cout << "ingrese la coordenada x: ";
    std::cin >> x;

    std::cout << "ingrese la coordenada y: ";
    std::cin >> y;

    if (x == 0) {
        if (y == 0) {
            std::cout << "el punto esta en el origen." << std::endl;
        } else {
            std::cout << "el punto esta sobre el eje Y." << std::endl;
        }
    } else if (x > 0) {
        if (y == 0) {
            std::cout << "el punto esta sobre el eje X." << std::endl;
        } else if (y > 0) {
            std::cout << "el punto esta en el primer cuadrante." << std::endl;
        } else {
            std::cout << "el punto esta en el cuarto cuadrante." << std::endl;
        }
    } else {
        if (y == 0) {
            std::cout << "el punto esta sobre el eje X." << std::endl;
        } else if (y > 0) {
            std::cout << "el punto esta en el segundo cuadrante." << std::endl;
        } else {
            std::cout << "el punto esta en el tercer cuadrante." << std::endl;
        }
    }

    return 0;
}
