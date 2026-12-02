#include <iostream>
int cube(int x); // прототип
int main() {
    setlocale(LC_ALL, ".UTF-8");
    int x;
    std::cout << "Базовый уровень. Вариант 6\nВведите целое число: ";
    if (!(std::cin >> x)) { std::cout << "Ошибка ввода.\n"; return 1; }
    std::cout << "Куб числа " << x << " = " << cube(x) << '\n';
    return 0;
}
// Возвращает куб числа x.
int cube(int x) { return x * x * x; }
