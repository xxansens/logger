#include <iostream>
#include <iomanip>
#include <limits>
#include <cmath>
#include <ctime>
#include "Logger.h"
Logger logger;
using namespace std;
void pr(){
    int n,m;
    cout<<"Введите размеры поля для игры в сапёра (nxm) \n Введите n(количество строк)"<<endl;
    while(!(cin>>n)||n<=0){
    logger.warning("Введено некорректное количество строк поля");
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cout<<"Неправильный ввод, попробуйте ещё раз"<<endl;
}cin.ignore(numeric_limits<streamsize>::max(), '\n');
cout<<"количество столбиков(m)"<<endl;
while(!(cin>>m)||m<=0){
    logger.warning("Введено некорректное количество столбцов поля");
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cout<<"Неправильный ввод, попробуйте ещё раз"<<endl;
}cin.ignore(numeric_limits<streamsize>::max(), '\n');
logger.info("Размер поля: " + to_string(n) + "x" + to_string(m));
 char** a=new char*[n+2];
 for(int i=0;i<(n+2);i++){
     a[i]=new char[m+2];
 }
cout<<"Введите поле для сапёра('-' - нет мины '*' - мина) размерами "<<n<<"x"<<m<<" то есть "<<n*m<<" символов"<<endl;
for(int i=1;i<(n+1);i++){
    for (int j=1;j<(m+1);j++){
        while(!(cin>>a[i][j])||(a[i][j]!='*'&&a[i][j]!='-')){
    logger.warning("Введён недопустимый символ клетки поля сапёра");
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cout<<"Неправильный ввод, попробуйте ещё раз"<<endl;
        }
    }
}
cin.ignore(numeric_limits<streamsize>::max(), '\n');
cout<<"Начальное поле: \n";
int mines = 0;

for (int i = 1; i <= n; i++) {
    for (int j = 1; j <= m; j++) {
        if (a[i][j] == '*')
            mines++;
    }
}
logger.info("Количество мин: " + to_string(mines));
for(int i=1;i<(n+1);i++){
for (int j=1;j<(m+1);j++){
    cout<<" "<<a[i][j];
}
cout<<endl;
}
for (int i=0;i<(n+2);i++){
    for(int j=0;j<(m+2);j++){
        if(a[i][j]!='*')
        a[i][j]='-';
    }
}
int k=0;
for (int i=1;i<(n+1);i++){
    for (int j=1;j<(m+1);j++){
        if (a[i][j]=='-'){
            for (int p=i-1;p<=(i+1);p++){
                for (int q=j-1;q<=(j+1);q++){
                    if(a[p][q]=='*')k++;
                }
            }
            a[i][j]='0'+k;
            k=0;
        }
    }
}
cout<<"Конечное поле \n";
for (int i=1;i<(n+1);i++){
    for(int j=1;j<(m+1);j++){
        cout<<" "<<a[i][j];
    }
    cout<<endl;
}
for(int i=0;i<n+2;i++){
    delete[] a[i];
}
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
    cout<<"Задание номер 5 (построение поля для сапёра) \n Выполнил Коршиков Никита"<<endl;
    char ans;
    do{
    pr();
    
    do{
cout<<"Хотите повторить программу (y/n)?"<<endl;
cin>>ans; 
if (ans!='y' && ans!='n'){
logger.warning("Введён некорректный ответ на вопрос о повторе программы");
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