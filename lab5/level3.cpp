#include <iostream>
#include <iomanip>
#include <cmath>

int main() {
    setlocale(LC_ALL, ".UTF-8");
    const int MAX_ROWS = 20;
    double a, b;

    std::cout << "Введите начало и конец интервала a, b: ";
    if (!(std::cin >> a >> b)) {
        std::cout << "Ошибка: необходимо вводить числа.\n";
        return 1;
    }

    if (a > b) {
        std::cout << "Ошибка: требуется a <= b.\n";
        return 1;
    }

    double h = 0.0;
    if (a < b) {
        h = (b - a) / (MAX_ROWS - 1);
    }

    double positiveSum = 0.0;
    int positiveCount = 0;
    int breakCount = 0;

    std::cout << std::fixed << std::setprecision(6);
    std::cout << "Автоматически подобранный шаг h = " << h << '\n';
    std::cout << std::setw(12) << "x"
        << std::setw(16) << "tg(x)\n";

    int rows = (a == b) ? 1 : MAX_ROWS;

    for (int i = 0; i < rows; i++) {
        double x = (i == rows - 1) ? b : a + i * h;

        if (std::fabs(std::cos(x)) < 1e-10) {
            std::cout << std::setw(12) << x
                << std::setw(16) << "Разрыв\n";
            breakCount++;
            continue;
        }

        double y = std::tan(x);
        std::cout << std::setw(12) << x
            << std::setw(16) << y << '\n';

        if (y > 0.0) {
            positiveSum += y;
            positiveCount++;
        }
    }

    std::cout << "Положительных значений: " << positiveCount << '\n';
    std::cout << "Точек разрыва в сетке: " << breakCount << '\n';
    std::cout << "Сумма положительных значений: "
        << positiveSum << '\n';
    std::cout << "Количество строк данных не превышает "
        << MAX_ROWS << ".\n";
    return 0;
}
