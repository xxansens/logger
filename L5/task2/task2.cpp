#include <iostream>
#include <cmath>
#include <sstream>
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

bool readInt(int& value) {
    string token;
    while (cin >> token) {
        istringstream input(token);
        int parsed;
        if ((input >> parsed) && input.eof()) {
            value = parsed;
            return true;
        }
        cout << "Неправильный ввод, попробуйте ещё раз\n";
    }
    return false;
}

bool readDouble(double& value) {
    string token;
    while (cin >> token) {
        istringstream input(token);
        double parsed;
        if ((input >> parsed) && input.eof() && std::isfinite(parsed)) {
            value = parsed;
            return true;
        }
        cout << "Неправильный ввод, попробуйте ещё раз\n";
    }
    return false;
}

bool readPositiveInt(int& value) {
    while (true) {
        if (!readInt(value)) return false;
        if (value > 0) return true;
        cout << "Число должно быть больше нуля. Попробуйте ещё раз\n";
    }
}

bool readMenu(int& choice) {
    cout << "Добрый день, пользователь, выберите пункт из меню\n"
         << "1. Запустить программу\n2. Выйти\n";
    while (true) {
        if (!readInt(choice)) return false;
        if (choice == 1 || choice == 2) return true;
        cout << "Введите один из вариантов (1/2)\n";
    }
}

bool readRepeatAnswer(string& answer) {
    while (cin >> answer) {
        if (answer == "y" || answer == "n") return true;
        cout << "Введите один из вариантов (y/n)\n";
    }
    return false;
}

bool pr(int& n) {
    cout << "Введите размер массива\n";
    return readPositiveInt(n);
}

bool vvod(DynamicArray& a, int n) {
    cout << "Введите элементы массива A размером " << n << '\n';
    for (int i = 1; i <= n; ++i) {
        if (!readDouble(a[i])) return false;
    }
    return true;
}

int main() {
    int N;
    if (!readMenu(N)) {
        cout << "\nВвод завершён. До свидания\n";
        return 0;
    }

    if (N == 1) {
        cout << "Задание номер 2 (проверка условия Ai <= i^2 с помощью разбиения массива пополам до одного элемента)\n"
             << "Выполнил Коршиков Никита\n";
        string ans;
        do {
            int q;
            if (!pr(q)) {
                cout << "\nВвод завершён. До свидания\n";
                return 0;
            }
            DynamicArray a(q);
            if (!vvod(a, q)) {
                cout << "\nВвод завершён. До свидания\n";
                return 0;
            }

            if (check(a.getData(), 1, q))
                cout << "Существует\n";
            else
                cout << "Не существует\n";

            cout << "Хотите повторить программу (y/n)?\n";
            if (!readRepeatAnswer(ans)) {
                cout << "\nВвод завершён. До свидания\n";
                return 0;
            }
        } while (ans != "n");
    }

    cout << "До свидания";
    return 0;
}
