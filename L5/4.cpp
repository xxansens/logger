#include <iostream>
#include <limits>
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

void pr(int& n, int& m) {
    cout << "Введите размеры двумерного массива n (количество строк)\n";
    while (!(cin >> n) || n <= 0) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Неправильный ввод, попробуйте ещё раз\n";
    }
    cout << "m (количество столбцов)\n";
    while (!(cin >> m) || m <= 0) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Неправильный ввод, попробуйте ещё раз\n";
    }
}

void vvod(Matrix& a, int n, int m) {
    cout << "Введите элементы для массива размерами " << n << "x" << m << '\n';
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            while (!(cin >> a[i][j])) {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "Неправильный ввод, попробуйте ещё раз\n";
            }
        }
    }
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
    int total = n * m;
    for (int i = 0; i < total / 2; ++i) {
        int r1 = i / m;
        int c1 = i % m;
        int opposite = total - 1 - i;
        int r2 = opposite / m;
        int c2 = opposite % m;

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
        cout << "Задание номер 4 (поиск нулевых элементов и перестановка элементов массива в обратном порядке)\n"
             << "Выполнил Коршиков Никита\n";
        char ans;
        do {
            int n, m;
            pr(n, m);
            Matrix a(n, m);
            vvod(a, n, m);
            s0(a, n, m);
            mas(a, n, m);
            final(a, n, m);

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