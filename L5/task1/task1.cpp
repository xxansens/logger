#include <iostream>
#include <sstream>
#include <string>
#include "arrays.h"
using namespace std;

// Класс квадратной матрицы.
// Конструктор выделяет память, деструктор автоматически её освобождает.
class Matrix {
private:
    int size;
    int** data;

public:
    explicit Matrix(int n) : size(n), data(new int*[n]) {
        for (int i = 0; i < size; ++i) {
            data[i] = new int[size]{};
        }
    }

    ~Matrix() {
        for (int i = 0; i < size; ++i) delete[] data[i];
        delete[] data;
    }

    Matrix(const Matrix&) = delete;
    Matrix& operator=(const Matrix&) = delete;

    int** getData() { return data; }
    int* operator[](int i) { return data[i]; }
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

bool readRepeatAnswer(char& answer) {
    string token;
    while (cin >> token) {
        if (token == "y" || token == "n") {
            answer = token[0];
            return true;
        }
        cout << "Введите один из вариантов (y/n)\n";
    }
    return false;
}

bool pr(int& n) {
    cout << "Введите порядок квадратных массивов (a, b, c)\n";
    return readPositiveInt(n);
}

bool vvod(int n, Matrix& b, Matrix& c) {
    cout << "Введите значения для элементов массива B (" << 1LL * n * n << " штук)\n";
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            if (!readInt(b[i][j])) return false;
        }
    }

    cout << "Введите значения для элементов массива C (" << 1LL * n * n << " штук)\n";
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            if (!readInt(c[i][j])) return false;
        }
    }
    return true;
}

void vivod(int n, Matrix& a, Matrix& b, Matrix& c) {
    cout << "Массив B:\tМассив C:\tМассив A:\n";
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) cout << " " << b[i][j];
        cout << "\t\t";
        for (int j = 0; j < n; ++j) cout << " " << c[i][j];
        cout << "\t\t";
        for (int j = 0; j < n; ++j) cout << " " << a[i][j];
        cout << '\n';
    }
}

int main() {
    int N;
    if (!readMenu(N)) {
        cout << "\nВвод завершён. До свидания\n";
        return 0;
    }

    if (N == 1) {
        cout << "Задание номер 1 в13 (замена элементов массива A на наибольшие по модулю элементы B и C с теми же координатами)\n"
             << "Выполнил Коршиков Никита\n";
        char ans;
        do {
            int n;
            if (!pr(n)) {
                cout << "\nВвод завершён. До свидания\n";
                return 0;
            }

            Matrix a(n), b(n), c(n);
            if (!vvod(n, b, c)) {
                cout << "\nВвод завершён. До свидания\n";
                return 0;
            }
            zam(n, a.getData(), b.getData(), c.getData());
            vivod(n, a, b, c);

            cout << "Хотите повторить программу (y/n)?\n";
            if (!readRepeatAnswer(ans)) {
                cout << "\nВвод завершён. До свидания\n";
                return 0;
            }
        } while (ans != 'n');
    }

    cout << "До свидания";
    return 0;
}
