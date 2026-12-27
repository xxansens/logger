#include "functions.h"

#include <iostream>
#include <limits>

using namespace std;

int main()
{
    int choice;

    do
    {
        cout << "\n========== ЛАБОРАТОРНАЯ РАБОТА ==========\n";
        cout << "1. Задание 1\n";
        cout << "2. Задание 2\n";
        cout << "3. Задание 3\n";
        cout << "4. Задание 4\n";
        cout << "5. Задание 5\n";
        cout << "0. Выход\n";
        cout << "Выберите задание: ";

        if (!(cin >> choice))
        {
            cout << "Ошибка! Введите число.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        switch (choice)
        {
            case 1:
                task1();
                break;

            case 2:
                task2();
                break;

            case 3:
                task4();
                break;

            case 4:
                task3();
                break;

            case 5:
                task5();
                break;

            case 0:
                cout << "Выход из программы.\n";
                break;

            default:
                cout << "Такого задания нет. Попробуйте снова.\n";
        }

    } while (choice != 0);

    return 0;
}
