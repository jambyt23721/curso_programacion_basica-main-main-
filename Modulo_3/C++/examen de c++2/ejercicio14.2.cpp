#include <iostream>

int main() {
    char turno;
    double horas;
    double salario = 0;

    std::cout << "ingrese el turno (D para diurno, N para nocturno): ";
    std::cin >> turno;

    std::cout << "ingrese el total de horas trabajadas en la semana: ";
    std::cin >> horas;

    if (horas >= 1 && horas <= 80) {
        if (turno == 'D' || turno == 'd') {
            if (horas <= 40) {
                salario = horas * 10;
            } else {
                salario = (40 * 10) + ((horas - 40) * 10 * 1.5);
            }
            std::cout << "salario semanal diurno: " << salario << " dolares." << std::endl;
        } else if (turno == 'N' || turno == 'n') {
            if (horas <= 40) {
                salario = horas * 15;
            } else {
                salario = (40 * 15) + ((horas - 40) * 15 * 1.5);
            }
            std::cout << "salario semanal nocturno: " << salario << " dolares." << std::endl;
        } else {
            std::cout << "turno no valido." << std::endl;
        }
    } else {
        std::cout << "horas fuera de rango (deben estar entre 1 y 80)." << std::endl;
    }

    return 0;
}
