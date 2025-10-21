// Lab_03_1.cpp 
// < Гузик Микола > 
// Лабораторна робота № 3.1 
 // Розгалуження, задане формулою: функція однієї змінної. 
// Варіант 15

#pragma execution_character_set("utf-8")
#include <iostream>
#include <cmath>
#include <iomanip>

int main() {
    system("chcp 65001 > nul"); // для правильного відображення кирилиці
    double x, y;

    std::cout << "Введіть x: ";
    std::cin >> x;

    if (x < 4.0) {
        y = 5.0 * std::pow(x, 8) + std::pow(x, 6) - std::pow(x, 2) + 3.0;
    }
    else if (x < 7.0) {
        y = std::pow(x, 3) + 2.0
            + std::atan(std::fabs(x + 3.0) / 2.0)
            + 7.0 * x;
    }
    else {
        y = std::log10(2.0 * x + std::exp(5.0 * x + 5.0));
    }

    std::cout << "Результат y = " << std::fixed << std::setprecision(6) << y << std::endl;
    system("pause");
    return 0;
}
