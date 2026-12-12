#include <iostream>

int main() {
    double nota;
    double asistencia;

    std::cout << "ingrese la calificacion final (0 a 20): ";
    std::cin >> nota;

    std::cout << "ingrese el porcentaje de asistencia (0 a 100): ";
    std::cin >> asistencia;

    if (asistencia >= 75) {
        if (nota >= 10) {
            std::cout << "estado: aprobado." << std::endl;
        } else if (nota >= 7) {
            std::cout << "estado: examen de recuperacion." << std::endl;
        } else {
            std::cout << "estado: reprobado." << std::endl;
        }
    } else {
        std::cout << "estado: reprobado por inasistencia." << std::endl;
    }

    return 0;
}
