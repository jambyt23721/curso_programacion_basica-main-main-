#include <iostream>

int main() {
    double promedio;
    int estrato;
    int deporte;
    int beca = 0;

    std::cout << "ingrese el promedio academico (0 a 20): ";
    std::cin >> promedio;

    std::cout << "ingrese el estrato socioeconomico (1 bajo, 2 medio, 3 alto): ";
    std::cin >> estrato;

    std::cout << "participa en actividades deportivas? (1 para si, 0 para no): ";
    std::cin >> deporte;

    if (promedio >= 0 && promedio <= 20 && estrato >= 1 && estrato <= 3) {
        if (promedio >= 18) {
            if (estrato == 1) {
                if (deporte == 1) {
                    beca = 100;
                } else {
                    beca = 100;
                }
            } else if (estrato == 2) {
                if (deporte == 1) {
                    beca = 100;
                } else {
                    beca = 75;
                }
            } else {
                if (deporte == 1) {
                    beca = 75;
                } else {
                    beca = 50;
                }
            }
        } else if (promedio >= 15) {
            if (estrato == 1) {
                if (deporte == 1) {
                    beca = 75;
                } else {
                    beca = 50;
                }
            } else if (estrato == 2) {
                if (deporte == 1) {
                    beca = 50;
                } else {
                    beca = 25;
                }
            } else {
                if (deporte == 1) {
                    beca = 25;
                } else {
                    beca = 0;
                }
            }
        } else {
            if (estrato == 1) {
                if (deporte == 1) {
                    beca = 25;
                } else {
                    beca = 0;
                }
            } else {
                beca = 0;
            }
        }

        std::cout << "porcentaje de beca asignado: " << beca << "%" << std::endl;
    } else {
        std::cout << "datos fuera de rango (promedio 0-20, estrato 1-3)." << std::endl;
    }

    return 0;
}
