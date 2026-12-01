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
// Заполнение массива числами от 1 до 100.
for (int i = 0; i < SIZE; i++)
arr[i] = 1 + rand() % 100;
cout << "Исходный массив:\n";
for (int i = 0; i < SIZE; i++)
{
cout << setw(4) << arr[i];
if ((i + 1) % 10 == 0)
cout << endl;
}
int minValue = arr[0];
int maxValue = arr[0];
int sum = 0;
// Сумма, минимум и максимум.
for (int i = 0; i < SIZE; i++)
{
sum += arr[i];
if (arr[i] < minValue)
minValue = arr[i];
if (arr[i] > maxValue)
maxValue = arr[i];
}
int difference = maxValue - minValue;
double average = static_cast<double>(sum) / SIZE;
cout << "\nСумма: " << sum << endl;
cout << "Среднее арифметическое: "
<< fixed << setprecision(2) << average << endl;
cout << "Минимум: " << minValue << endl;
cout << "Максимум: " << maxValue << endl;
cout << "Разность max - min: " << difference << endl;
return 0;
}
