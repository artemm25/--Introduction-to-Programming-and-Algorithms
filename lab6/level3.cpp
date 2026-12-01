#include <iostream>
#include <cstdlib>
#include <ctime>
#include <iomanip>
using namespace std;
int main()
{
setlocale(LC_ALL, ".UTF-8");

const int SIZE = 20;
int arr[SIZE];
srand(static_cast<unsigned int>(time(nullptr)));
// Заполнение массива числами от -50 до 50.
for (int i = 0; i < SIZE; i++)
arr[i] = -50 + rand() % 101;
cout << "Массив до сортировки:\n";
for (int i = 0; i < SIZE; i++)
{
cout << setw(4) << arr[i];
if ((i + 1) % 10 == 0)
cout << endl;
}
// Сортировка пузырьком по возрастанию.
for (int i = 0; i < SIZE - 1; i++)
{
for (int j = 0; j < SIZE - 1 - i; j++)
{
if (arr[j] > arr[j + 1])
{
int temp = arr[j];
arr[j] = arr[j + 1];
arr[j + 1] = temp;
}
}
}
cout << "\nМассив после сортировки:\n";
for (int i = 0; i < SIZE; i++)
{
cout << setw(4) << arr[i];
if ((i + 1) % 10 == 0)
cout << endl;
}
return 0;
}
