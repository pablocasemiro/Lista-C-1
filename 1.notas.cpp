#include <iostream>
#include <iomanip> 
int main() {
    double nota1, nota2, notaFinal;
    std::cout << "Digite a nota do primeiro semestre (ex: 75.5): ";
    if (!(std::cin >> nota1)) {
        std::cerr << "Erro: Entrada inválida para a primeira nota." << std::endl;
        return 1;
    }
    std::cout << "Digite a nota do segundo semestre (ex: 85.0): ";
    if (!(std::cin >> nota2)) {
        std::cerr << "Erro: Entrada inválida para a segunda nota." << std::endl;
        return 1;
    }
    notaFinal = (nota1 + nota2) / 2.0;
    std::cout << std::fixed << std::setprecision(1);
    std::cout << "\nNota final do aluno no ano: " << notaFinal << std::endl;
    if (notaFinal < 60.0) {
        std::cout << "Situação: REPROVADO" << std::endl;
    } else {
        std::cout << "Situação: APROVADO" << std::endl;
    }
    return 0; 
}