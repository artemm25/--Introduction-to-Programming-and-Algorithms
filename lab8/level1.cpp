#include <iostream>
#include <string>
 
int main() {
    std::string text;
 
    std::cout << "Введите строку: ";
    std::getline(std::cin, text);
 
    int count = 0;
 
    // Проверяем каждый символ строки.
    for (std::size_t i = 0; i < text.length(); ++i) {
        if (text[i] == 'a') {
            ++count;
        }
    }
 
    std::cout << "Количество символов 'a': "
              << count << std::endl;
 
    return 0;
}
