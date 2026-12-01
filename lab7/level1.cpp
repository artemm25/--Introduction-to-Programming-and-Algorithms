#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
setlocale(LC_ALL, ".UTF-8")

    const int N = 3;
    int matrix[N][N];

    srand(static_cast<unsigned>(time(nullptr)));

    // Заполняем матрицу случайными числами от 1 до 20
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            matrix[i][j] = rand() % 20 + 1;
        }
    }

    // Выводим матрицу и проверяем, встретился ли ноль
    long long product = 1;
    bool zeroFound = false;

    cout << "Матрица 3x3:" << endl;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            cout << matrix[i][j] << "\t";
            if (matrix[i][j] == 0) {
                zeroFound = true;
            } else {
                product *= matrix[i][j];
            }
        }
        cout << endl;
    }

    if (zeroFound) product = 0;

    cout << "Произведение всех элементов: " << product << endl;
    return 0;
}
