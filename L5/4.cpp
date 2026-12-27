#include <iostream>
#include <cmath>
#include <sstream>
#include <string>
using namespace std;

// Конструктор создаёт двумерный массив, деструктор удаляет его.
class Matrix {
private:
    int rows, cols;
    double** data;

public:
    Matrix(int n, int m) : rows(n), cols(m), data(new double*[n]) {
        for (int i = 0; i < rows; ++i) {
            data[i] = new double[cols]{};
        }
    }

    ~Matrix() {
        for (int i = 0; i < rows; ++i) {
            delete[] data[i];
        }
        delete[] data;
    }

    Matrix(const Matrix&) = delete;
    Matrix& operator=(const Matrix&) = delete;

    double* operator[](int i) { return data[i]; }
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

bool pr(int& n, int& m) {
    cout << "Введите размеры двумерного массива n (количество строк)\n";
    if (!readPositiveInt(n)) return false;
    cout << "m (количество столбцов)\n";
    return readPositiveInt(m);
}

bool vvod(Matrix& a, int n, int m) {
    cout << "Введите элементы для массива размерами " << n << "x" << m << '\n';
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            if (!readDouble(a[i][j])) return false;
        }
    }
    return true;
}

void s0(Matrix& a, int n, int m) {
    int k = 0;
    cout << "Начальный массив:\n";
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) cout << " " << a[i][j];
        cout << '\n';
    }

    cout << "Индексы элементов с 0:";
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            if (a[i][j] == 0) {
                ++k;
                cout << " (" << i << "," << j << ')';
            }
        }
    }
    cout << "\nВсего таких элементов " << k << '\n';
}

void mas(Matrix& a, int n, int m) {
    long long total = 1LL * n * m;
    for (long long i = 0; i < total / 2; ++i) {
        int r1 = static_cast<int>(i / m);
        int c1 = static_cast<int>(i % m);
        long long opposite = total - 1 - i;
        int r2 = static_cast<int>(opposite / m);
        int c2 = static_cast<int>(opposite % m);

        double temp = a[r1][c1];
        a[r1][c1] = a[r2][c2];
        a[r2][c2] = temp;
    }
}

void final(Matrix& a, int n, int m) {
    cout << "Конечный массив:\n";
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) cout << " " << a[i][j];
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
        cout << "Задание номер 4 (поиск нулевых элементов и перестановка элементов массива в обратном порядке)\n"
             << "Выполнил Коршиков Никита\n";
        char ans;
        do {
            int n, m;
            if (!pr(n, m)) {
                cout << "\nВвод завершён. До свидания\n";
                return 0;
            }
            Matrix a(n, m);
            if (!vvod(a, n, m)) {
                cout << "\nВвод завершён. До свидания\n";
                return 0;
            }
            s0(a, n, m);
            mas(a, n, m);
            final(a, n, m);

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
