#include <iostream>
#include <sstream>
#include <string>
#include <vector>
using namespace std;

// Класс управляет памятью двумерного массива.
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
        for (int i = 0; i < rows; ++i) delete[] data[i];
        delete[] data;
    }

    Matrix(const Matrix&) = delete;
    Matrix& operator=(const Matrix&) = delete;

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
            if (!readInt(a[i][j])) return false;
        }
    }
    return true;
}

void vivod(Matrix& a, int n, int m) {
    cout << "Начальный массив:\n";
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) cout << " " << a[i][j];
        cout << '\n';
    }
}

void final(Matrix& a, int n, int m) {
    vector<int> b;
    double sum = 0;

    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            if ((j + 1) % 2 == 0 && a[i][j] % 2 != 0) {
                b.push_back(a[i][j]);
                sum += a[i][j];
            }
        }
    }

    cout << "Массив-результат: ";
    for (int value : b) cout << " " << value;
    cout << '\n';

    if (b.empty()) {
        cout << "Подходящих элементов нет. Сумма равна 0, среднее арифметическое не определяется.\n";
    } else {
        double average = sum / b.size();
        cout << "Сумма равна " << sum
             << "  Среднее арифметическое всех элементов массива-результата равно "
             << average << '\n';
    }
}

int main() {
    int N;
    if (!readMenu(N)) {
        cout << "\nВвод завершён. До свидания\n";
        return 0;
    }

    if (N == 1) {
        cout << "Задание номер 5 (массив из нечётных элементов чётных столбцов, сумма и среднее арифметическое)\n"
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
            vivod(a, n, m);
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
