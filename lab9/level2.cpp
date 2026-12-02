#include <iostream>
#include <limits>
int readInteger(const char* prompt);
int cube(int x);
void printArray(const int arr[], int size);
int countPositive(const int arr[], int size);
int main() {
setlocale(LC_ALL, ".UTF-8");
    std::cout << "Средний уровень (включает базовый). Вариант 6\n";
    int x = readInteger("Введите число для возведения в куб: ");
    std::cout << "Куб числа " << x << " = " << cube(x) << "\n\n";
    const int data[] = {-4, 0, 7, 12, -3, 5, 0, 1, -8, 9};
    const int size = sizeof(data) / sizeof(data[0]);
    std::cout << "Массив: "; printArray(data, size);
    std::cout << "\nКоличество положительных элементов: "
              << countPositive(data, size) << '\n';
    std::cout << "Для пустого массива: " << countPositive(data, 0) << '\n';
    return 0;
}
// Считывает целое число; повторяет ввод при ошибке.
int readInteger(const char* prompt) {
    int value;
    while (true) {
        std::cout << prompt;
        if (std::cin >> value) return value;
        std::cout << "Ошибка: введите целое число.\n";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
}
// Возвращает куб числа x.
int cube(int x) { return x * x * x; }
// Выводит size элементов массива, не изменяя их.
void printArray(const int arr[], int size) {
    if (arr == nullptr || size <= 0) { std::cout << "[]"; return; }
    std::cout << "[";
    for (int i=0; i<size; ++i) {
        std::cout << arr[i]; if (i+1<size) std::cout << ", ";
    }
    std::cout << "]";
}
// Считает элементы > 0; const защищает массив. При пустом массиве возвращает 0.
int countPositive(const int arr[], int size) {
    if (arr == nullptr || size <= 0) return 0;
    int count=0;
    for (int i=0; i<size; ++i) if (arr[i]>0) ++count;
    return count;
}
