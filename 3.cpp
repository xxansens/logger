#include <iostream>
#include <limits>
#include <cstdlib>
#include <ctime>
#include "Logger.h"
Logger logger;
using namespace std;

void pr(){
    int n;
    cout << "Введите порядок матрицы N: ";
    while (!(cin >> n) || n <= 0)
    {
        logger.warning("В меню введено не число");
        cout << "Ошибка! Введите положительное целое число: ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
    srand(time(0));
    int** a = new int*[n];
    for (int i = 0; i < n; i++)
        a[i] = new int[n];
    cout << "Матрица:" << "\n";
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            a[i][j] = rand() % 5 + 1;
            cout << a[i][j] << " ";
        }   
        cout << "\n";
    }
    logger.info("Матрица создана. Порядок: " + to_string(n));
    long long sum = 0;
    long long prod = 1;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if ((j >= i && j <= n - 1 - i) || (j <= i && j >= n - 1 - i))
            {
                sum += a[i][j];
                prod *= a[i][j];
            }
        }
    }
    cout << "Сумма: " << sum << "\n";
    cout << "Произведение: " << prod << "\n";
    logger.info("Сумма выделенной области: " + to_string(sum));
    logger.info("Произведение выделенной области: " + to_string(prod));
    for (int i = 0; i < n; i++)
        delete[] a[i];
    delete[] a;
}
int main(){ 
    logger.info("Программа запущена");
    int N;
    cout<<"Добрый день, пользователь, выберите пункт из меню \n 1.Запустить программу \n 2.Выйти"<<endl;

do{
    while(!(cin>>N)){
        logger.warning("В меню введено не число");
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cout<<"Неправильный ввод, попробуйте ещё раз"<<endl;
}
if (N!=1 && N!=2){
    logger.warning("Выбран несуществующий пункт меню");
cout<<"Введите один из вариантов данных вам(1/2)"<<endl;
}
}while (N!=1 && N !=2);
if (N==1){
    cout<<"Задание номер 3 вариант 13(нахождение суммы и произведения элементов, расположенных в заштрихованной части матрицы, рисунок «а») \n Выполнил Коршиков Никита"<<endl;
    char ans;
    do{
    pr();
    
    do{
cout<<"Хотите повторить программу (y/n)?"<<endl;
cin>>ans; 
if (ans!='y' && ans!='n'){
cout<<"Введите один из вариантов данных вам(y/n)"<<endl;
}
}while (ans!='y' && ans !='n');
    }while ( ans !='n');
    cout<<"До свидания";
    logger.info("Программа завершена");
    return 0;
}
else{
    cout<<"До свидания";
    logger.info("Программа завершена");
    return 0;
}
}