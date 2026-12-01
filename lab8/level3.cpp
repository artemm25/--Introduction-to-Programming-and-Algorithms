#include <iostream>
#include <string>
 
int main() {
setlocale(LC_ALL, ".UTF-8");

    std::string text;
 
    std::cout << "Введите строку: ";
    std::getline(std::cin, text);
 
    // Обрабатываем пустую строку отдельно.
    if (text.empty()) {
        std::cout << "Ошибка: строка пустая." << std::endl;
        return 0;
    }
 
    std::string result;
    std::size_t count = 1;
 
    // Сравниваем текущий символ со следующим.
    for (std::size_t i = 0; i < text.length(); ++i) {
        if (i + 1 < text.length() && text[i] == text[i + 1]) {
            ++count;
        } else {
            // Группа одинаковых символов закончилась.
            result += text[i];
            result += std::to_string(count);
            count = 1;
        }
    }
 
    std::cout << "Исходная строка: " << text << std::endl;
    std::cout << "Сжатая строка: " << result << std::endl;
 
    return 0;
}
