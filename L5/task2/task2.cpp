#include <iostream>
#include <limits>
#include <string>
#include "mydll.h"
using namespace std;

// Класс динамического массива.
// Память выделяется в конструкторе и освобождается в деструкторе.
class DynamicArray {
private:
    int size;
    double* data;

public:
    explicit DynamicArray(int n) : size(n), data(new double[n + 1]{}) {}

    ~DynamicArray() {
        delete[] data;
    }

    DynamicArray(const DynamicArray&) = delete;
    DynamicArray& operator=(const DynamicArray&) = delete;

    double* getData() { return data; }
    double& operator[](int i) { return data[i]; }
};

int pr() {
    int n;
    cout << "Введите размер массива\n";
    while (!(cin >> n) || n <= 0) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Неправильный ввод, попробуйте ещё раз\n";
    }
    return n;
}

void vvod(DynamicArray& a, int n) {
    cout << "Введите элементы массива A размером " << n << '\n';
    for (int i = 1; i <= n; ++i) {
        while (!(cin >> a[i])) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Неправильный ввод, попробуйте ещё раз\n";
        }
    }
}

int main() {
    int N;
    cout << "Добрый день, пользователь, выберите пункт из меню\n"
         << "1. Запустить программу\n2. Выйти\n";

    do {
        while (!(cin >> N)) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Неправильный ввод, попробуйте ещё раз\n";
        }
        if (N != 1 && N != 2) cout << "Введите один из вариантов (1/2)\n";
    } while (N != 1 && N != 2);

    if (N == 1) {
        cout << "Задание номер 2 (проверка условия Ai <= i^2 с помощью разбиения массива пополам до одного элемента)\n"
             << "Выполнил Коршиков Никита\n";
        string ans;
        do {
            int q = pr();
            DynamicArray a(q);
            vvod(a, q);

            if (check(a.getData(), 1, q))
                cout << "Существует\n";
            else
                cout << "Не существует\n";

            do {
                cout << "Хотите повторить программу (y/n)?\n";
                cin >> ans;
                if (ans != "y" && ans != "n")
                    cout << "Введите один из вариантов (y/n)\n";
            } while (ans != "y" && ans != "n");
        } while (ans != "n");
    }

    cout << "До свидания";
    return 0;
}