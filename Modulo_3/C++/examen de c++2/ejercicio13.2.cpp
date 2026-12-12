#include <iostream>

int main() {
    int sistolica;
    int diastolica;

    std::cout << "ingrese la presion sistolica: ";
    std::cin >> sistolica;

    std::cout << "ingrese la presion diastolica: ";
    std::cin >> diastolica;

    if (sistolica >= 30 && sistolica <= 250 && diastolica >= 30 && diastolica <= 250) {
        if (sistolica >= 140) {
            std::cout << "diagnostico: Hipertension Etapa 2." << std::endl;
        } else if (sistolica >= 130) {
            if (diastolica >= 90) {
                std::cout << "diagnostico: Hipertension Etapa 2." << std::endl;
            } else {
                std::cout << "diagnostico: Hipertension Etapa 1." << std::endl;
            }
        } else if (sistolica >= 120) {
            if (diastolica >= 90) {
                std::cout << "diagnostico: Hipertension Etapa 2." << std::endl;
            } else if (diastolica >= 80) {
                std::cout << "diagnostico: Hipertension Etapa 1." << std::endl;
            } else {
                std::cout << "diagnostico: Elevada." << std::endl;
            }
        } else {
            if (diastolica >= 90) {
                std::cout << "diagnostico: Hipertension Etapa 2." << std::endl;
            } else if (diastolica >= 80) {
                std::cout << "diagnostico: Hipertension Etapa 1." << std::endl;
            } else {
                std::cout << "diagnostico: Normal." << std::endl;
            }
        }
    } else {
        std::cout << "valores fuera de rango (deben estar entre 30 y 250)." << std::endl;
    }

    return 0;
}
