#include <iostream>
#include <limits>
using namespace std;
int main()
{
setlocale(LC_ALL, ".UTF-8");
const int SIZE = 10;
int arr[SIZE];
int count = 0;
cout << "Введите 10 целых чисел:\n";
// Ввод с проверкой: программа не принимает текст вместо числа.
for (int i = 0; i < SIZE; i++)
{
cout << "arr[" << i << "] = ";
while (!(cin >> arr[i]))
{
cout << "Ошибка. Введите целое число: ";
cin.clear();
cin.ignore(numeric_limits<streamsize>::max(), '\n');
}
}
// Вывод введённого массива.
cout << "\nМассив: ";
for (int i = 0; i < SIZE; i++)
cout << arr[i] << " ";
// Подсчёт нечётных элементов.
for (int i = 0; i < SIZE; i++)
{
if (arr[i] % 2 != 0)
count++;
}
cout << "\nКоличество нечётных элементов: " << count << endl;
return 0;
}
