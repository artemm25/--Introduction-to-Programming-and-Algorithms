#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

int main() {
    setlocale(LC_ALL, ".UTF-8");

    
    int category;
    int fromUnit;
    int toUnit;
    double value;
    double result;

    cout << "===== КОНВЕРТЕР ЕДИНИЦ =====" << endl;
    cout << "1. Длина" << endl;
    cout << "2. Масса" << endl;
    cout << "3. Температура" << endl;
    cout << "Выберите категорию: ";
    cin >> category;

    switch (category) {
    case 1: { // Длина
        cout << "\n--- Длина ---" << endl;
        cout << "1. Метры (м)" << endl;
        cout << "2. Сантиметры (см)" << endl;
        cout << "3. Километры (км)" << endl;
        cout << "4. Миллиметры (мм)" << endl;
        cout << "Из какой единицы: ";
        cin >> fromUnit;
        cout << "В какую единицу: ";
        cin >> toUnit;
        cout << "Введите значение: ";
        cin >> value;

        double inMeters;
        switch (fromUnit) {
        case 1: inMeters = value; break;
        case 2: inMeters = value / 100.0; break;
        case 3: inMeters = value * 1000.0; break;
        case 4: inMeters = value / 1000.0; break;
        default:
            cout << "Ошибка: неверная единица!" << endl;
            return 1;
        }

        switch (toUnit) {
        case 1: result = inMeters; break;
        case 2: result = inMeters * 100.0; break;
        case 3: result = inMeters / 1000.0; break;
        case 4: result = inMeters * 1000.0; break;
        default:
            cout << "Ошибка: неверная единица!" << endl;
            return 1;
        }

        cout << fixed << setprecision(4);
        cout << "Результат: " << result << endl;
        break;
    }
    case 2: { // Масса
        cout << "\n--- Масса ---" << endl;
        cout << "1. Килограммы (кг)" << endl;
        cout << "2. Граммы (г)" << endl;
        cout << "3. Тонны (т)" << endl;
        cout << "Из какой единицы: ";
        cin >> fromUnit;
        cout << "В какую единицу: ";
        cin >> toUnit;
        cout << "Введите значение: ";
        cin >> value;

        double inKg;
        switch (fromUnit) {
        case 1: inKg = value; break;
        case 2: inKg = value / 1000.0; break;
        case 3: inKg = value * 1000.0; break;
        default:
            cout << "Ошибка: неверная единица!" << endl;
            return 1;
        }

        switch (toUnit) {
        case 1: result = inKg; break;
        case 2: result = inKg * 1000.0; break;
        case 3: result = inKg / 1000.0; break;
        default:
            cout << "Ошибка: неверная единица!" << endl;
            return 1;
        }

        cout << fixed << setprecision(4);
        cout << "Результат: " << result << endl;
        break;
    }
    case 3: { // Температура
        cout << "\n--- Температура ---" << endl;
        cout << "1. Цельсий (°C)" << endl;
        cout << "2. Фаренгейт (°F)" << endl;
        cout << "3. Кельвин (K)" << endl;
        cout << "Из какой единицы: ";
        cin >> fromUnit;
        cout << "В какую единицу: ";
        cin >> toUnit;
        cout << "Введите значение: ";
        cin >> value;

        double inCelsius;
        switch (fromUnit) {
        case 1: inCelsius = value; break;
        case 2: inCelsius = (value - 32.0) * 5.0 / 9.0; break;
        case 3: inCelsius = value - 273.15; break;
        default:
            cout << "Ошибка: неверная единица!" << endl;
            return 1;
        }

        switch (toUnit) {
        case 1: result = inCelsius; break;
        case 2: result = inCelsius * 9.0 / 5.0 + 32.0; break;
        case 3: result = inCelsius + 273.15; break;
        default:
            cout << "Ошибка: неверная единица!" << endl;
            return 1;
        }

        cout << fixed << setprecision(2);
        cout << "Результат: " << result << endl;
        break;
    }
    default:
        cout << "Ошибка: неверная категория!" << endl;
        return 1;
    }

    return 0;
}
