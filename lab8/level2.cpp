#include <iostream>
#include <string>
 
int main() {
setlocale(LC_ALL, ".UTF-8");
    std::string text;
 
    std::cout << "Введите строку: ";
    std::getline(std::cin, text);
 
    std::string result;
 
    // Копируем все символы, кроме обычных пробелов.
    for (std::size_t i = 0; i < text.length(); ++i) {
        if (text[i] != ' ') {
            result += text[i];
        }
    }
 
    std::cout << "Строка без пробелов: "
              << result << std::endl;
 
    return 0;
}
