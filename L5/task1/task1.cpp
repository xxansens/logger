#include <iostream>
#include <iomanip>
#include <limits>
#include "arrays.h"
using namespace std;
void pr(int& n){
    cout<<"Введите размеры порядок квадратных массивов(a b c )"<<'\n';
    while(!(cin>>n)||n<=0){
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(),'\n');
        cout<<"Неправильный ввод, попробуйте ещё раз";
    }cin.ignore(numeric_limits<streamsize>::max(),'\n');
    }
void vvod(int n,int**b,int**c){
cout<<"Введите значения для элеметов массива B("<<n*n<<" штук)"<<'\n';
for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        while(!(cin>>b[i][j])){
           cin.clear();
           cin.ignore(numeric_limits<streamsize>::max(),'\n');
           cout<<"Неправильный ввод, попробуйте ещё раз"<<endl;
        }
    }
}
cout<<"Введите значения для элеметов массива C("<<n*n<<" штук)"<<'\n';
for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        while(!(cin>>c[i][j])){
           cin.clear();
           cin.ignore(numeric_limits<streamsize>::max(),'\n');
           }
        }
    }
}
void vivod(int n,int**a,int**b,int**c){
cin.ignore(numeric_limits<streamsize>::max(), '\n');
cout<<"Массив B: \t Массив C: \t Массив A: \n";
for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        cout<<" "<<b[i][j];
    }
    cout<<"\t\t";
    for(int j=0;j<n;j++){
        cout<<" "<<c[i][j];
    }       
    cout<<"\t\t";
     for(int j=0;j<n;j++){
        cout<<" "<<a[i][j];
    }
    cout<<'\n';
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
    cout<<"Задание номер 1 в13(замена элементво массива а наибольшим из элементов массива б и с на одних  координатах) \n Выполнил Коршиков Никита"<<endl;
    char ans;
    do{
    int n;
    pr(n);
    int** a=new int*[n];
    int** b=new int*[n];
    int** c=new int*[n];
    for (int i=0;i<n;i++){
        a[i]=new int[n];
        b[i]=new int[n];
        c[i]=new int[n];
    }  
    vvod(n,b,c);  
    zam(n,a,b,c);
    vivod(n,a,b,c);
    for (int i=0;i<n;i++){
        delete[] a[i];
        delete[] b[i];
        delete[] c[i];
    }
    delete[] a;
    delete[] b;
    delete[] c;
    do{
cout<<"Хотите повторить программу (y/n)?"<<endl;
cin>>ans; 
if (ans!='y' && ans!='n'){
cout<<"Введите один из вариантов данных вам(y/n)"<<endl;
}
}while (ans!='y' && ans !='n');
    }while ( ans !='n');
    cout<<"До свидания";
    return 0;
}
else{
    cout<<"До свидания";
    return 0;
}
}