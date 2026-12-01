#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
setlocale(LC_ALL, ".UTF-8")
    const int N = 4;
    int matrix[N][N];
    int rotated[N][N];

    srand(static_cast<unsigned>(time(nullptr)));

    // Заполняем исходную матрицу числами от 0 до 100
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            matrix[i][j] = rand() % 101;
        }
    }

    // Выводим исходную матрицу
    cout << "Исходная матрица:" << endl;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            cout << matrix[i][j] << "\t";
        }
        cout << endl;
    }

    // Поворот на 90 градусов против часовой стрелки
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            rotated[i][j] = matrix[j][N - 1 - i];
        }
    }

    // Выводим результат
    cout << "\nМатрица после поворота:" << endl;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            cout << rotated[i][j] << "\t";
        }
        cout << endl;
    }
    return 0;
}
