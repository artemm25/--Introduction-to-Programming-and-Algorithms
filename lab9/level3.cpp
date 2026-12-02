#include <iostream>
#include <limits>
// Прототипы всех функций расположены до main().
int readInteger(const char* prompt, int minValue, int maxValue);
int cube(int x);
void printArray(const int arr[], int size);
int countPositive(const int arr[], int size);
int fibonacciRecursive(int n);
int fibonacciIterative(int n);
void printFibonacciSequence(int n);
void runBasicLevel();
void runMediumLevel();
void runAdvancedLevel();
int main() {
setlocale(LC_ALL, ".UTF-8");
std::cout << "Лабораторная работа №9. Вариант 6\n";
runBasicLevel(); runMediumLevel(); runAdvancedLevel();
return 0;
}
// Вводит целое число в диапазоне; возвращает проверенное значение.
int readInteger(const char* prompt, int minValue, int maxValue) {
int value;
while (true) {
std::cout << prompt;
if (std::cin >> value && value>=minValue && value<=maxValue) return value;
std::cout << "Ошибка: диапазон от " << minValue << " до " << maxValue << ".\n";
std::cin.clear();
std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}
}
// Возвращает куб целого числа x.
int cube(int x) { return x*x*x; }
// Выводит массив arr из size элементов, не изменяя его.
void printArray(const int arr[], int size) {
if (arr==nullptr || size<=0) { std::cout << "[]"; return; }
std::cout << "[";
for(int i=0;i<size;++i) { std::cout<<arr[i]; if(i+1<size) std::cout<<", "; }
std::cout << "]";
}
// Возвращает количество положительных элементов массива.
int countPositive(const int arr[], int size) {
if(arr==nullptr || size<=0) return 0;
int count=0;
for(int i=0;i<size;++i) if(arr[i]>0) ++count;
return count;
}
// Рекурсивно возвращает F(n), где F(0)=0 и F(1)=1.
int fibonacciRecursive(int n) {
if(n<=1) return n;
return fibonacciRecursive(n-1)+fibonacciRecursive(n-2);
}
// Итеративно возвращает F(n), используя цикл и два предыдущих значения.
int fibonacciIterative(int n) {
if(n<=1) return n;
int previous=0, current=1;
for(int i=2;i<=n;++i) {
int next=previous+current; previous=current; current=next;
}
return current;
}
// Печатает F(0), F(1), ..., F(n).
void printFibonacciSequence(int n) {
for(int i=0;i<=n;++i) { std::cout<<fibonacciIterative(i); if(i<n) std::cout<<' '; }
std::cout<<'\n';
}
// Организует выполнение базового задания.
void runBasicLevel() {
std::cout<<"\n=== Базовый уровень ===\n";
int x=readInteger("Введите x (-1000..1000): ",-1000,1000);
std::cout<<"Куб числа "<<x<<" = "<<cube(x)<<'\n';
}
// Организует выполнение среднего задания.
void runMediumLevel() {
std::cout<<"\n=== Средний уровень ===\n";
const int a[]={-4,0,7,12,-3,5,0,1,-8,9};
const int size=sizeof(a)/sizeof(a[0]);
std::cout<<"Массив: "; printArray(a,size);
std::cout<<"\nКоличество положительных: "<<countPositive(a,size)<<'\n';
std::cout<<"Для пустого массива: "<<countPositive(a,0)<<'\n';
}
// Организует выполнение повышенного задания Фибоначчи.
void runAdvancedLevel() {
std::cout<<"\n=== Повышенный уровень ===\n";
int n=readInteger("Введите n (0..45): ",0,45);
std::cout<<"F("<<n<<") рекурсивно = "<<fibonacciRecursive(n)<<'\n';
std::cout<<"F("<<n<<") итеративно = "<<fibonacciIterative(n)<<'\n';
std::cout<<"Последовательность: "; printFibonacciSequence(n);
}
