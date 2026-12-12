// Ejercicio 14: Estadisticas basicas sin arreglos

#include <iostream>
#include <iomanip>

int main() {
    int numero;
    int maximo = 0;
    int minimo = 0;
    long long suma = 0;
    int contador = 0;
    bool esPrimero = true;

    std::cout << "Ingrese numeros enteros positivos (-1 para terminar):" << std::endl;
    std::cout << "Numero: ";
    std::cin >> numero;

    while (numero != -1) {
        if (numero < 0) {
            std::cout << "Numero negativo ignorado. Ingrese solo enteros positivos." << std::endl;
        } else {
            if (esPrimero) {
                maximo = numero;
                minimo = numero;
                esPrimero = false;
            } else {
                if (numero > maximo) {
                    maximo = numero;
                }
                if (numero < minimo) {
                    minimo = numero;
                }
            }
            suma += numero;
            contador++;
        }

        std::cout << "Numero: ";
        std::cin >> numero;
    }

    if (contador > 0) {
        double promedio = static_cast<double>(suma) / contador;
        std::cout << std::fixed << std::setprecision(2);
        std::cout << "\n--- RESULTADOS ---" << std::endl;
        std::cout << "Cantidad de datos validos: " << contador << std::endl;
        std::cout << "Valor maximo: " << maximo << std::endl;
        std::cout << "Valor minimo: " << minimo << std::endl;
        std::cout << "Promedio aritmetico: " << promedio << std::endl;
    } else {
        std::cout << "No se ingreso ningun dato valido." << std::endl;
    }

    return 0;
}
