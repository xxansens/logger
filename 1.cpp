#include <iostream>
#include <iomanip>
#include <limits>
#include <cmath>
#include "Logger.h"
Logger logger;
using namespace std;
void pr(){
    int k,N=0;
    double sr,sum=0;
    int mas[100000];
    cout<<"Введите количество элементов массива "<<endl;
    while(!(cin>>k)||k<=0||k>100000){
        logger.warning("Введено неправильное количество элементов массива");
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(),'\n');
        cout<<"Неверный ввод, попробуйте ещё раз"<<endl;
    }cin.ignore(numeric_limits<streamsize>::max(),'\n');
    cout<<"Введите "<<k<<" элементов массива(через новую строчку)"<<endl;
    for(int i=0;i<k;i++){
     while(!(cin>>mas[i])){
        logger.warning("Вместо числа введено некорректное значение элемента массива");
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(),'\n');
        cout<<"нужно число для массива "<<endl;
    }cin.ignore(numeric_limits<streamsize>::max(),'\n');
    sum+=mas[i];
    }
    sr=sum/k;
    logger.info("Размер массива: " + to_string(k));
    logger.info("Среднее арифметическое: " + to_string(sr));
    for (int i=0;i<k;i++){
        if(mas[i]>sr)
        N+=1;
    }
    cout<<" Массив размером "<<k<<", количество элементов массива больше среднего арифметического всех элементов равно "<<N<<endl;
    logger.info("Количество элементов больше среднего: " + to_string(N));
}
int main(){ 
    logger.info("Программа запущена");
    int N;
    cout<<"Добрый день, пользователь, выберите пункт из меню \n 1.Запустить программу \n 2.Выйти"<<endl;

do{
    while(!(cin>>N)){
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cout<<"Неправильный ввод, попробуйте ещё раз"<<endl;
}cin.ignore(numeric_limits<streamsize>::max(), '\n');
if (N!=1 && N!=2){
     logger.warning("Выбран несуществующий пункт меню");
cout<<"Введите один из вариантов данных вам(1/2)"<<endl;
}
}while (N!=1 && N !=2);
if (N==1){
    cout<<"Задание номер 1 вариант 13(нахождение количество элементов, значение которых больше среднего значения всех элементов массива) \n Выполнил Коршиков Никита"<<endl;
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