// Лабораторная работа № 1. Вариант 25.
// Выполнил: Федоров М. А., группа ПИ-62.
#include <iostream>
#include <windows.h>
using namespace std;

const double g = 9.81;

// Потенциальная энергия тела массой m на высоте h
double potentialEnergy(double m, double h) {
    return m * g * h;
}

int main() {
    SetConsoleCP(CP_UTF8);          // русский язык в консоли
    SetConsoleOutputCP(CP_UTF8);

    int choice;
    double m, h;
    do {
        cout << "\n=== Вариант 25: потенциальная энергия ===\n";
        cout << "1. Потенциальная энергия\n";
        cout << "0. Выход\n";
        cout << "Выберите пункт: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Введите массу m и высоту h: ";
            cin >> m >> h;
            cout << "E = " << potentialEnergy(m, h) << "\n";
            break;
        case 0:
            cout << "Работа завершена.\n";
            break;
        default:
            cout << "Такого пункта нет.\n";
        }
    } while (choice != 0);

    return 0;
}