#include <iostream>
#include <cmath>  
int main() {
    double delta;
    double x1, x2
    std::cout << "--- Formula de Baskara ---\n";
    std::cout << "Digite o coeficiente 'a': ";
    if (!(std::cin >> a)) {
        std::cerr << "Erro: Entrada invalida para 'a'." << std::endl;
        return 1;
    }
    std::cout << "Digite o coeficiente 'b': ";
    if (!(std::cin >> b)) {
        std::cerr << "Erro: Entrada invalida para 'b'." << std::endl;
        return 1;
    }

    std::cout << "Digite o coeficiente 'c': ";
    if (!(std::cin >> c)) {
        std::cerr << "Erro: Entrada invalida para 'c'." << std::endl;
        return 1;
    }
    if (a == 0.0) {
        ma equação linear)
        std::cout << "\nEsta nao e uma equacao do segundo grau (o coeficiente 'a' e zero)." << std::endl;
        return 0;
    }
/ 2. Cálcul Formula: delta = b² - 4ac
    delta = b * b - 4 * a * c;
Verificação do Discriminante para determinar o tipo de raízes
    std::cout << "\nResultado:\n";
    if (delta < 0.0) {
        std::cout << "A equacao nao possui raizes reais (Delta < 0)." << std::endl;
    } else {/
        x1 = (-b + std::sqrt(delta)) / (2.0 * a);
        x2 = (-b - std::sqrt(delta)) / (2.0 * a);
        std::cout << std::fixed << std::setprecision(4);
        if (delta == 0.0) {
             e iguais (x1 = x2)
            std::cout << "A equacao possui uma raiz real (dupla), pois Delta = 0." << std::endl;
            std::cout << "x1 = " << x1 << std::endl;
            std::cout << "x2 = " << x2 << std::endl
        } else {
            std::cout << "A equacao possui duas raizes reais e distintas:" << std::endl;
            std::cout << "x1 = " << x1 << std::endl;
            std::cout << "x2 = " << x2 << std::endl;
        }
    }
    return 0;
}