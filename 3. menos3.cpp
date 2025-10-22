#include <iostream>
#include <algorithm>

int main() {
    int num1, num2, num3, menor;
    std::cout << "--- Menor de Tres Numeros ---\n";
    std::cout << "Digite o primeiro numero inteiro: ";
    if (!(std::cin >> num1)) {
        std::cerr << "Erro: Entrada invalida para o primeiro numero." << std::endl;
        return 1;
    }
    std::cout << "Digite o segundo numero inteiro: ";
    if (!(std::cin >> num2)) {
        std::cerr << "Erro: Entrada invalida para o segundo numero." << std::endl;
        return 1;
    }
    std::cout << "Digite o terceiro numero inteiro: ";
    if (!(std::cin >> num3)) {
        std::cerr << "Erro: Entrada invalida para o terceiro numero." << std::endl;
        return 1;
    }
    menor = num1;
    if (num2 < menor) {
        menor = num2; 
    }
    if (num3 < menor) {
        menor = num3; 
    }

    std::cout << "\nO menor numero digitado e: " << menor << std::endl;
    return 0;
}