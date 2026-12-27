#include <iostream>
#include <iomanip>
#include <limits>
#include <cmath>
#include "mydll.h"
using namespace std;
int pr(){
    int n;
    cout<<"Введите размер массива "<<'\n';
    while(!(cin>>n)||n<=0){
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(),'\n');
        cout<<"Неправильный ввод, попробуйте ещё раз";
    }cin.ignore(numeric_limits<streamsize>::max(),'\n'); 
    return n;
}
void vvod(double* a,int n){
    cout<<"Введите элементы массива А размером "<<n<<'\n';
    for(int i=1;i<=n;i++){
      while(!(cin>>a[i])){
          cin.clear();
          cin.ignore(numeric_limits<streamsize>::max(),'\n');
          cout<<"Неправильный ввод, попробуйте ещё раз";
        }
    }
}
int main(){ 
    int N;
    cout<<"Добрый день, пользователь, выберите пункт из меню \n 1.Запустить программу \n 2.Выйти"<<endl;

do{
    while(!(cin>>N)){
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cout<<"Неправильный ввод, попробуйте ещё раз"<<endl;
}cin.ignore(numeric_limits<streamsize>::max(), '\n');
if (N!=1 && N!=2){
cout<<"Введите один из вариантов данных вам(1/2)"<<endl;
}
}while (N!=1 && N !=2);
if (N==1){
    cout<<"Задание номер 2 (проверка условия Ai<=i^2 с помощью разбиения массива пополам до 1 элемента) \n Выполнил Коршиков Никита"<<endl;
    string ans;
    do{
    int q=pr();
    double* a=new double[q+1];
    vvod(a,q);
    if(check(a,1,q))cout<<"Существует"<<'\n';
    else cout<<"Не существует\n";
    delete[] a;
    do{
cout<<"Хотите повторить программу (y/n)?"<<endl;
cin>>ans; 
if (ans!="y" && ans!="n"){
cout<<"Введите один из вариантов данных вам(y/n)"<<endl;
}
}while (ans!="y" && ans !="n");
    }while ( ans !="n");
    cout<<"До свидания";
    return 0;
}
else{
    cout<<"До свидания";
    return 0;
}
}