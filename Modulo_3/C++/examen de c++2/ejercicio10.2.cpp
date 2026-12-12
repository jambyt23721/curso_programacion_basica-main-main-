#include <iostream>

int main() {
    double ingreso;
    int antiguedad;
    int mora;

    std::cout << "ingrese su ingreso mensual: ";
    std::cin >> ingreso;

    std::cout << "ingrese su antiguedad laboral en anios: ";
    std::cin >> antiguedad;

    std::cout << "tiene deudas en mora? (1 para si, 0 para no): ";
    std::cin >> mora;

    if (mora == 1) {
        std::cout << "credito rechazado por tener deudas en mora." << std::endl;
    } else if (mora == 0) {
        if (ingreso >= 1000) {
            if (antiguedad >= 2) {
                std::cout << "credito aprobado directamente." << std::endl;
            } else {
                std::cout << "credito aprobado con aval." << std::endl;
            }
        } else {
            if (antiguedad >= 2) {
                std::cout << "credito aprobado con aval." << std::endl;
            } else {
                std::cout << "credito rechazado por ingresos y antiguedad insuficientes." << std::endl;
            }
        }
    } else {
        std::cout << "opcion de mora no valida." << std::endl;
    }

    return 0;
}
