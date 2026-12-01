#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
       setlocale(LC_ALL, ".UTF-8")
    const int N = 4;
    int matrix[N][N];

    srand(static_cast<unsigned>(time(nullptr)));

    // Заполняем матрицу числами от 1 до 50
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            matrix[i][j] = rand() % 50 + 1;
        }
    }

    // Выводим матрицу
    cout << "Матрица 4x4:" << endl;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            cout << matrix[i][j] << "\t";
        }
        cout << endl;
    }

    // Произведение элементов главной диагонали
    long long product = 1;
    for (int i = 0; i < N; i++) {
        product *= matrix[i][i];
    }

    cout << "Произведение главной диагонали: " << product << endl;
    return 0;
}
