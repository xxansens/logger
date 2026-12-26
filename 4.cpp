#include <iostream>
#include <iomanip>
#include <limits>
#include <cmath>
#include <ctime>
#include "Logger.h"
Logger logger;
using namespace std;
void pr(){
    int n;
    cout << "Введите порядок трёхмерной матрицы n: ";
    while (!(cin >> n) || n <= 0){
        logger.warning("Введён некорректный порядок матрицы");
        cout << "Ошибка! Введите положительное целое число: ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
    srand(time(0));
    int*** a = new int**[n];
    for (int i = 0; i < n; i++){
        a[i] = new int*[n];
        for (int j = 0; j < n; j++)
            a[i][j] = new int[n];
    }
    for (int i = 0; i < n; i++){
        cout << "Слой " << i + 1 << ":" << "\n";
        for (int j = 0; j < n; j++){
            for (int k = 0; k < n; k++){
                a[i][j][k] = rand() % 10 + 1;
                cout << a[i][j][k] << " ";
            }
            cout << "\n";
        }
    }
    int sum1 = 0, sum2 = 0, sum3 = 0, sum4 = 0;
    logger.info("Создана трехмерная матрица порядка: " + to_string(n));
    for (int i = 0; i < n; i++){
        sum1 += a[i][i][i];
        sum2 += a[i][i][n - 1 - i];
        sum3 += a[i][n - 1 - i][i];
        sum4 += a[i][n - 1 - i][n - 1 - i];
    }
    cout << "Диагональ 1(Идёт из верхнего левого угла первого слоя в нижний правый угол последнего слоя): " << sum1 << "\n";
    cout << "Диагональ 2(Идёт из верхнего правого угла первого слоя в нижний левый угол последнего слоя): " << sum2 << "\n";
    cout << "Диагональ 3(Идёт из нижнего левого угла первого слоя в верхний правый угол последнего слоя): " << sum3 << "\n";
    cout << "Диагональ 4(Идёт из нижнего правого угла первого слоя в верхний левый угол последнего слоя): " << sum4 << "\n";
    int max = sum1;
    int num = 1;
    if (sum2 > max){
        max = sum2;
        num = 2;
    }
    if (sum3 > max){
        max = sum3;
        num = 3;
    }
    if (sum4 > max){
        max = sum4;
        num = 4;
    }
    cout << "Максимальная сумма: " << max << " (диагональ " << num << ")" << "\n";
    logger.info("Сумма диагонали 1: " + to_string(sum1));
    logger.info("Сумма диагонали 2: " + to_string(sum2));
    logger.info("Сумма диагонали 3: " + to_string(sum3));
    logger.info("Сумма диагонали 4: " + to_string(sum4));
    logger.info("Максимальная сумма: " + to_string(max));
    logger.info("Номер максимальной диагонали: " + to_string(num));
    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++)
            delete[] a[i][j];
        delete[] a[i];
    }
    delete[] a;
}
int main(){ 
    int N;
    logger.info("Программа запущена");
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
    cout<<"Задание номер 4(поиск максимальной суммы элементов у диагоналей трёхмерной матрицы заданного порядка) \n Выполнил Коршиков Никита"<<endl;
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