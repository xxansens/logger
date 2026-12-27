#include <iostream>
#include <limits>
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

void pr(int& n) {
    cout << "Введите порядок квадратных массивов (a, b, c)\n";
    while (!(cin >> n) || n <= 0) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Неправильный ввод, попробуйте ещё раз\n";
    }
}

void vvod(int n, Matrix& b, Matrix& c) {
    cout << "Введите значения для элементов массива B (" << n * n << " штук)\n";
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            while (!(cin >> b[i][j])) {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "Неправильный ввод, попробуйте ещё раз\n";
            }
        }
    }

    cout << "Введите значения для элементов массива C (" << n * n << " штук)\n";
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            while (!(cin >> c[i][j])) {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "Неправильный ввод, попробуйте ещё раз\n";
            }
        }
    }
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
        cout << "Задание номер 1 в13 (замена элементов массива A на наибольшие по модулю элементы B и C с теми же координатами)\n"
             << "Выполнил Коршиков Никита\n";
        char ans;
        do {
            int n;
            pr(n);

            Matrix a(n), b(n), c(n);
            vvod(n, b, c);
            zam(n, a.getData(), b.getData(), c.getData());
            vivod(n, a, b, c);

            do {
                cout << "Хотите повторить программу (y/n)?\n";
                cin >> ans;
                if (ans != 'y' && ans != 'n')
                    cout << "Введите один из вариантов (y/n)\n";
            } while (ans != 'y' && ans != 'n');
        } while (ans != 'n');
    }

    cout << "До свидания";
    return 0;
}