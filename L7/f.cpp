#include "functions.h"

#include <iostream>
#include <limits>
#include <string>
#include <cstring>
#include <algorithm>

using namespace std;

// ==================== ЗАДАНИЕ 1 ====================

void dcod(char* t)
{
    bool prov = false;
    int k = 0;

    do
    {
        k = 0;
        cin.getline(t, 10000);
        prov = false;

        for (int i = 0; t[i] != '\0'; i++)
        {
            k++;
            if (t[i] != '1' && t[i] != '0')
            {
                prov = true;
                cout << "Неверный ввод\n";
                break;
            }
        }

        if (!prov && k < 2)
        {
            cout << "Неверный ввод\n";
            prov = true;
        }
    } while (prov);

    cout << "Дополнительный код - " << t[0] << " ";
    for (int i = 1; t[i] != '\0'; i++)
        cout << t[i];
    cout << endl;

    if (t[0] == '0')
    {
        cout << "Результат - " << t[0] << " ";
        for (int i = 1; t[i] != '\0'; i++)
            cout << t[i];
        cout << endl;
    }
    else
    {
        bool edin = false;
        int ed = 0;

        for (int z = k - 1; z > 0; z--)
        {
            if (t[z] == '1')
            {
                edin = true;
                ed = z;
                break;
            }
        }

        if (edin)
        {
            for (int i = ed; t[i] != '\0'; i++)
                t[i] = (t[i] == '1') ? '0' : '1';

            for (int i = 1; t[i] != '\0'; i++)
                t[i] = (t[i] == '1') ? '0' : '1';

            cout << "Результат - " << t[0] << " ";
            for (int i = 1; t[i] != '\0'; i++)
                cout << t[i];
            cout << endl;
        }
        else
        {
            cout << "Результат - 1 ";
            for (int i = 0; t[i] != '\0'; i++)
                cout << t[i];
            cout << endl;
        }
    }
}

void task1()
{
    cout << "\t\tПеревод дополнительного кода в прямой код\n";
    cout << "Введите число в виде дополнительного кода "
         << "(первая цифра - знак, длина от 2, без пробелов)\n";

    char* t = new char[10000];
    dcod(t);
    delete[] t;
}

// ==================== ЗАДАНИЕ 2 ====================

bool vvod(string& s)
{
    bool prov;
    cout << "Введите число (первый символ знак + или -)\n";

    do
    {
        getline(cin, s);
        prov = false;

        if (s.size() < 2 || (s[0] != '+' && s[0] != '-'))
            prov = true;

        for (size_t i = 1; i < s.size() && !prov; i++)
            if (s[i] != '0' && s[i] != '1')
                prov = true;

        if (prov)
            cout << "Неверный ввод\n";
    } while (prov);

    return s[0] == '+';
}

void addOne(char* c, int m)
{
    for (int i = m - 1; i >= 0; i--)
    {
        if (c[i] == '0')
        {
            c[i] = '1';
            break;
        }
        c[i] = '0';
    }
}

void dopcod(char* t, bool znak, int n, int len)
{
    int m = n - 1;
    char* copy = new char[n];
    int z = n - len;

    for (int i = 0; i < z; i++)
        copy[i] = '0';

    for (int i = 1; i < len; i++)
        copy[z + i - 1] = t[i];

    if (!znak)
    {
        for (int i = 0; i < m; i++)
            copy[i] = (copy[i] == '1') ? '0' : '1';

        addOne(copy, m);
    }

    for (int i = 0; i < m; i++)
        t[i] = copy[i];

    t[m] = '\0';
    delete[] copy;
}

char* sum(const char* t, const char* a, int n)
{
    int m = n - 1;
    char* res = new char[n];
    int car = 0;

    for (int i = m - 1; i >= 0; i--)
    {
        int x = (t[i] - '0') + (a[i] - '0') + car;
        res[i] = static_cast<char>((x & 1) + '0');
        car = x >> 1;
    }

    res[m] = '\0';
    return res;
}

char* toNatural(const char* code, int m)
{
    char* mod = new char[m + 1];

    for (int i = 0; i <= m; i++)
        mod[i] = code[i];

    bool negative = (code[0] == '1');

    if (negative)
    {
        for (int i = 0; i < m; i++)
            mod[i] = (mod[i] == '0') ? '1' : '0';

        addOne(mod, m);
    }

    int first = 0;
    while (first < m && mod[first] == '0')
        first++;

    char* res = new char[m + 2];

    if (first == m)
    {
        res[0] = '0';
        res[1] = '\0';
    }
    else
    {
        int pos = 0;
        res[pos++] = negative ? '-' : '+';

        for (int i = first; i < m; i++)
            res[pos++] = mod[i];

        res[pos] = '\0';
    }

    delete[] mod;
    return res;
}

void task2()
{
    string s1, s2;
    bool znak1 = vvod(s1);
    bool znak2 = vvod(s2);

    int len1 = static_cast<int>(s1.size());
    int len2 = static_cast<int>(s2.size());
    int n = max(len1, len2) + 2;

    char* t = new char[n];
    char* a = new char[n];

    for (int i = 0; i <= len1; i++)
        t[i] = s1[i];

    for (int i = 0; i <= len2; i++)
        a[i] = s2[i];

    dopcod(t, znak1, n, len1);
    dopcod(a, znak2, n, len2);

    cout << "Доп код 1: " << t << "\nДоп код 2: " << a << endl;

    char* res = sum(t, a, n);
    cout << "Сумма в доп коде: " << res << endl;

    char* nat = toNatural(res, n - 1);
    cout << "Результат: " << nat << endl;

    delete[] nat;
    delete[] res;
    delete[] t;
    delete[] a;
}

// ==================== ЗАДАНИЕ 3 ====================

bool checkNumber(string number, unsigned int prime)
{
    unsigned int remainder = 0;

    for (char bit : number )
    {
        unsigned int steps = remainder + remainder;

        if (bit == '1')
            ++steps;
        for (unsigned int i = 0; i < steps; ++i)
        {
            ++remainder;

            if (remainder == prime)
                remainder = 0;
        }
    }

    return remainder == 0;
}

void task3()
{
    string number;

    cout << "Введите двоичное число: ";
    cin >> number;

    if (!number.empty() && (number[0] == '-' || number[0] == '+'))
        number.erase(0, 1);

    if (number.empty())
    {
        cout << "Ошибка! Введите двоичное число.\n";
        return;
    }

    for (size_t j = 0; j < number.size(); ++j)
    {
        if (number[j] != '0' && number[j] != '1')
        {
            cout << "Ошибка! Введите двоичное число.\n";
            return;
        }
    }

    if (checkNumber(number, 3))
        cout << "Делится на 3\n";
    else
        cout << "Не делится на 3\n";

    if (checkNumber(number, 23))
        cout << "Делится на 23\n";
    else
        cout << "Не делится на 23\n";

    if (checkNumber(number, 107))
        cout << "Делится на 107\n";
    else
        cout << "Не делится на 107\n";
}

// ==================== ЗАДАНИЕ 4 ====================

int charToVal(char c)
{
    if (c >= '0' && c <= '9') return c - '0';
    if (c >= 'A' && c <= 'Z') return c - 'A' + 10;
    if (c >= 'a' && c <= 'z') return c - 'a' + 10;
    return -1;
}

char valToChar(int v)
{
    if (v < 10) return static_cast<char>('0' + v);
    return static_cast<char>('A' + (v - 10));
}

int readBase()
{
    int base = 0;
    cout << "Введите основание системы счисления (2..36): ";

    while (!(cin >> base) || base < 2 || base > 36)
    {
        cout << "Неверное основание, повторите: ";
        cin.clear();
        cin.ignore(10000, '\n');
    }

    cin.ignore(10000, '\n');
    return base;
}

bool isValid(const string& s, int base)
{
    if (s.empty()) return false;

    size_t start = (s[0] == '+' || s[0] == '-') ? 1 : 0;
    if (s.size() <= start) return false;

    for (size_t i = start; i < s.size(); i++)
    {
        int v = charToVal(s[i]);
        if (v < 0 || v >= base) return false;
    }

    return true;
}

char* readNumber(int base, bool& negative)
{
    string s;
    bool ok;

    do
    {
        getline(cin, s);
        ok = isValid(s, base);
        if (!ok) cout << "Неверный ввод, повторите: ";
    } while (!ok);

    negative = (s[0] == '-');
    size_t start = (s[0] == '+' || s[0] == '-') ? 1 : 0;

    while (start + 1 < s.size() && s[start] == '0')
        start++;

    int len = static_cast<int>(s.size() - start);
    char* mod = new char[len + 1];

    for (int i = 0; i < len; i++)
        mod[i] = valToChar(charToVal(s[start + i]));

    mod[len] = '\0';

    if (len == 1 && mod[0] == '0') negative = false;
    return mod;
}

int compareMod(const char* a, const char* b)
{
    int la = static_cast<int>(strlen(a));
    int lb = static_cast<int>(strlen(b));

    if (la > lb) return 1;
    if (la < lb) return -1;

    for (int i = 0; i < la; i++)
    {
        int va = charToVal(a[i]);
        int vb = charToVal(b[i]);

        if (va > vb) return 1;
        if (va < vb) return -1;
    }

    return 0;
}

char* addMod(const char* a, const char* b, int base)
{
    int la = static_cast<int>(strlen(a));
    int lb = static_cast<int>(strlen(b));
    int n = (la > lb ? la : lb) + 1;

    char* res = new char[n + 1];
    int carry = 0;
    int i = la - 1;
    int j = lb - 1;

    for (int k = n - 1; k >= 0; k--)
    {
        int x = carry;
        if (i >= 0) x += charToVal(a[i--]);
        if (j >= 0) x += charToVal(b[j--]);

        res[k] = valToChar(x % base);
        carry = x / base;
    }

    res[n] = '\0';
    return res;
}

char* subMod(const char* a, const char* b, int base)
{
    int la = static_cast<int>(strlen(a));
    int lb = static_cast<int>(strlen(b));
    char* res = new char[la + 1];
    int borrow = 0;
    int j = lb - 1;

    for (int i = la - 1; i >= 0; i--)
    {
        int x = charToVal(a[i]) - borrow;
        if (j >= 0) x -= charToVal(b[j--]);

        if (x < 0)
        {
            x += base;
            borrow = 1;
        }
        else
        {
            borrow = 0;
        }

        res[i] = valToChar(x);
    }

    res[la] = '\0';
    return res;
}

char* finish(char* res, bool negative)
{
    int len = static_cast<int>(strlen(res));
    int first = 0;

    while (first < len - 1 && res[first] == '0')
        first++;

    bool isZero = (first == len - 1 && res[first] == '0');

    char* out = new char[len - first + 2];
    int pos = 0;

    if (negative && !isZero) out[pos++] = '-';

    for (int i = first; i < len; i++)
        out[pos++] = res[i];

    out[pos] = '\0';
    delete[] res;
    return out;
}

char* addNumbers(const char* a, bool negA, const char* b, bool negB, int base)
{
    if (negA == negB)
        return finish(addMod(a, b, base), negA);

    int cmp = compareMod(a, b);

    if (cmp == 0)
    {
        char* zero = new char[2];
        zero[0] = '0';
        zero[1] = '\0';
        return zero;
    }

    if (cmp > 0) return finish(subMod(a, b, base), negA);
    return finish(subMod(b, a, base), negB);
}

char* subNumbers(const char* a, bool negA, const char* b, bool negB, int base)
{
    return addNumbers(a, negA, b, !negB, base);
}

void task4()
{
    int base = readBase();

    bool neg1 = false, neg2 = false;

    cout << "Введите первое число (знак необязателен): ";
    char* a = readNumber(base, neg1);

    cout << "Введите второе число (знак необязателен): ";
    char* b = readNumber(base, neg2);

    char* sumRes = addNumbers(a, neg1, b, neg2, base);
    char* difRes = subNumbers(a, neg1, b, neg2, base);

    cout << "Сумма:   " << sumRes << endl;
    cout << "Разность: " << difRes << endl;

    delete[] sumRes;
    delete[] difRes;
    delete[] a;
    delete[] b;
}

// ==================== ЗАДАНИЕ 5 ====================

void simulateTesting(int poisonedBarrel, int results[])
{
    int number = poisonedBarrel - 1;

    for (int i = 0; i < 5; ++i)
    {
        results[i] = number % 3;
        number /= 3;
    }
}

int findBarrel(const int results[])
{
    int number = 0;
    int power = 1;

    for (int i = 0; i < 5; ++i)
    {
        number += results[i] * power;
        power *= 3;
    }

    return number + 1;
}

void showInformation(int barrels)
{
    cout << "\n=== ИНФОРМАЦИЯ ===\n";
    cout << "Количество бочек: " << barrels << endl;
    cout << "Количество рабов: 5\n";
    cout << "Время до определения результата: 48 часов\n";
    cout << "0 - раб не пробует образец.\n";
    cout << "1 - раб пробует образец в первый день.\n";
    cout << "2 - раб пробует образец во второй день.\n";
}

void startTesting(int barrels)
{
    int poisonedBarrel;

    while (true)
    {
        cout << "\nВведите номер отравленной бочки (1-"
             << barrels << "): ";

        if (cin >> poisonedBarrel)
        {
            if (poisonedBarrel >= 1 && poisonedBarrel <= barrels)
                break;

            cout << "Ошибка! Введите номер от 1 до "
                 << barrels << ".\n";
        }
        else
        {
            cout << "Ошибка! Необходимо ввести целое число.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
    }

    int results[5];
    simulateTesting(poisonedBarrel, results);

    cout << "\n=== ПЕРВЫЙ ДЕНЬ ===\n";

    for (int i = 0; i < 5; ++i)
    {
        if (results[i] == 1)
            cout << "Раб " << i + 1
                 << " получает образец в первый день.\n";
    }

    cout << "\n=== ВТОРОЙ ДЕНЬ ===\n";

    for (int i = 0; i < 5; ++i)
    {
        if (results[i] == 2)
            cout << "Раб " << i + 1
                 << " получает образец во второй день.\n";
    }

    cout << "\n=== РЕЗУЛЬТАТЫ ЧЕРЕЗ 48 ЧАСОВ ===\n";

    for (int i = 0; i < 5; ++i)
    {
        cout << "Раб " << i + 1 << ": ";

        if (results[i] == 0)
            cout << "остался жив\n";
        else if (results[i] == 1)
            cout << "умер после первой проверки\n";
        else
            cout << "умер после второй проверки\n";
    }

    int foundBarrel = findBarrel(results);

    cout << "\nНайдена отравленная бочка: "
         << foundBarrel << endl;

    if (foundBarrel == poisonedBarrel)
        cout << "Проверка пройдена успешно!\n";
    else
        cout << "Ошибка определения бочки!\n";
}

void task5()
{
    const int BARRELS = 240;
    int choice = 8;

    do
    {
        cout << "\n===== ПОИСК ОТРАВЛЕННОЙ БОЧКИ =====\n";
        cout << "1. Начать проверку\n";
        cout << "2. Информация о программе\n";
        cout << "0. Выход\n";
        cout << "Ваш выбор: ";

        while (!(cin >> choice))
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Неправильный ввод, попробуйте ещё раз: ";
        }

        if (choice != 1 && choice != 2 && choice != 0)
            cout << "Введите один из вариантов: 1, 2 или 0.\n";

        if (choice == 1)
            startTesting(BARRELS);
        else if (choice == 2)
            showInformation(BARRELS);
        else if (choice == 0)
            cout << "Выход из программы.\n";

    } while (choice != 0);
}
