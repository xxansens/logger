
#include <iostream>
#include <iomanip>
#include <limits>
#include <cmath>
#include <ctime>
#include "Logger.h"
Logger logger;
using namespace std;
void pr(){
    const int M=10,N=10;
    int sum=0;
 int m[M][N];
 srand(time(0));
 for (int i=0;i<M;i++){
    for (int j=0;j<N;j++){
 m[i][j]=rand()%100+1;
    }
 }
 cout<<endl;
 for (int i=0;i<M;i++){
    
if ((i+1)%2==0){
    for (int j=0;j<N;j++){
    sum+=m[i][j];
    }
}
}
cout<<"Сумма равна "<<sum<<endl;
logger.info("Размер матрицы: 10x10");
logger.info("Сумма элементов четных строк: " + to_string(sum));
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
    cout<<"Задание номер 2 вариант 13(нахождение суммы элементов, расположенных в чётных (по номеру) строках матрицы(массив рамзера 10 на 10 с элементами создающимимяч случайно от 1 до 100)) \n Выполнил Коршиков Никита"<<endl;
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