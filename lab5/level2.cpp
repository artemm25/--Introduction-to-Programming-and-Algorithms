#include <iostream>
#include <iomanip>
#include <cmath>

int main() {
    setlocale(LC_ALL, ".UTF-8");
    double a, b, h;

    std::cout << "Введите a, b и h: ";
    if (!(std::cin >> a >> b >> h)) {
        std::cout << "Ошибка: необходимо вводить числа.\n";
        return 1;
    }

    if (a > b || h <= 0) {
        std::cout << "Ошибка: требуется a <= b и h > 0.\n";
        return 1;
    }

    double positiveSum = 0.0;
    int positiveCount = 0;

    std::cout << std::fixed << std::setprecision(4);
    std::cout << std::setw(12) << "x" << std::setw(16) << "tg(x)\n";

    for (double x = a; x <= b + 1e-9; x += h) {
        if (std::fabs(std::cos(x)) < 1e-10) {
            std::cout << std::setw(12) << x
                << std::setw(16) << "Разрыв\n";
            continue;
        }

        double y = std::tan(x);
        std::cout << std::setw(12) << x << std::setw(16) << y << '\n';

        if (y > 0.0) {
            positiveSum += y;
            positiveCount++;
        }
    }

    std::cout << "Сумма положительных значений: "
        << positiveSum << '\n';
    std::cout << "Количество положительных значений: "
        << positiveCount << '\n';
    return 0;
}
