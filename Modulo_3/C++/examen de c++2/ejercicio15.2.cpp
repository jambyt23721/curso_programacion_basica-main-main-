#include <iostream>

int main() {
    int dia;
    int mes;
    int año;
    int maxDias = 0;

    std::cout << "ingrese el dia: ";
    std::cin >> dia;

    std::cout << "ingrese el mes (1 a 12): ";
    std::cin >> mes;

    std::cout << "ingrese el año: ";
    std::cin >> año;

    if (año > 0 && mes >= 1 && mes <= 12) {
        switch (mes) {
            case 1:
            case 3:
            case 5:
            case 7:
            case 8:
            case 10:
            case 12:
                maxDias = 31;
                break;

            case 4:
            case 6:
            case 9:
            case 11:
                maxDias = 30;
                break;

            case 2:
                if (año % 4 == 0) {
                    if (año % 100 == 0) {
                        if (año % 400 == 0) {
                            maxDias = 29;
                        } else {
                            maxDias = 28;
                        }
                    } else {
                        maxDias = 29;
                    }
                } else {
                    maxDias = 28;
                }
                break;
        }

        if (dia >= 1 && dia <= maxDias) {
            std::cout << "la fecha " << dia << "/" << mes << "/" << año << " es valida." << std::endl;
        } else {
            std::cout << "fecha no valida: dia fuera de rango." << std::endl;
        }
    } else {
        std::cout << "fecha no valida: año o mes fuera de rango." << std::endl;
    }

    return 0;
}
