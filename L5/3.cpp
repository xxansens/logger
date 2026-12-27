#include <iostream>
#include <limits>
#include <vector>
using namespace std;

// Класс двумерного динамического массива.
// Конструктор выделяет память, деструктор освобождает её.
class Matrix {
private:
    int rows, cols;
    int** data;

public:
    Matrix(int n, int m) : rows(n), cols(m), data(new int*[n]) {
        for (int i = 0; i < rows; ++i) {
            data[i] = new int[cols];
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

    int* operator[](int i) { return data[i]; }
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
    cout << "Введите элементы массива A\n";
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

void final(Matrix& a, int n, int m) {
    vector<int> b;
    long long mult = 1;

    cout << "Элементы массива A:\n";
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            cout << a[i][j] << " ";
            if (i == j && a[i][j] % 2 == 0) {
                mult *= a[i][j];
                b.push_back(a[i][j]);
            }
        }
        cout << '\n';
    }

    cout << "Элементы массива B:\t";
    for (int value : b) {
        cout << " " << value;
    }
    cout << "\nПроизведение элементов массива B равно = " << mult << '\n';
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
        cout << "Задание номер 3 (создание массива из чётных элементов главной диагонали и вычисление их произведения)\n"
             << "Выполнил Коршиков Никита\n";
        char ans;
        do {
            int n, m;
            pr(n, m);
            Matrix a(n, m);
            vvod(a, n, m);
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