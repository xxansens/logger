#include <iostream>
#include <iomanip>
#include <limits>
#include <cmath>
using namespace std;
void pr(int &n,int &m){
    int k=0;
    cout<<"Введите размеры двумерного массива n ( количество строк)\n";
    while(!(cin>>n)||n<=0){
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cout<<"Неправильный ввод, попробуйте ещё раз"<<endl;
    
}cin.ignore(numeric_limits<streamsize>::max(), '\n');
cout<<"m ( количество столбцов)\n";
    while(!(cin>>m)||m<=0){
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cout<<"Неправильный ввод, попробуйте ещё раз"<<endl;
}cin.ignore(numeric_limits<streamsize>::max(), '\n');
}
void vvod(double** a,int n,int m){
cout<<"Введите элементы для массива размерами "<<n<<"x"<<m<<endl;
for (int i=0;i<n;i++){
    for (int j=0;j<m;j++){
        while(!(cin>>a[i][j])){
           cin.clear();
           cin.ignore(numeric_limits<streamsize>::max(), '\n');
           cout<<"Неправильный ввод, попробуйте ещё раз"<<endl;
        }
    }
}
}
void s0(double** a,int n,int m){
    int k=0;
cout<<"Начальный массив:"<<endl;
for (int i=0;i<n;i++){
    for (int j=0;j<m;j++){
        cout<<" "<<a[i][j];
    }
    cout<<"\n";
}
cout<<"Индексы элементов с 0:";
for (int i=0;i<n;i++){
    for (int j=0;j<m;j++){
       if(a[i][j]==0){
        k++;
        cout<<" ("<<i<<","<<j<<')';
       }
    }
}
cout<<"Всего таких элементов "<<k<<endl;
}
void mas(double**a,int n,int m){
    double temp;
    int q=0;
for (int i=0;i<n;i++){
    for (int j=0;j<m;j++){
            temp=a[i][j];
            a[i][j]=a[n-1-i][m-1-j];
            a[n-1-i][m-1-j]=temp;
            q++;
            if(q==(m*n/2))
            return ;
        }
}
}
void final(double**a,int n,int m){
cout<<"Конечный массив:"<<endl;
for (int i=0;i<n;i++){
    for (int j=0;j<m;j++){
        cout<<" "<<a[i][j];
    }
    cout<<"\n";
}
for(int i=0;i<n;i++)
delete[] a[i];
delete[] a;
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
    cout<<"Задание номер 4 (Создание двумерного динамического массива вещественных чисел, определение нулевых элементов с их индексами и общим количеством, перестановка элементов массива в обратном порядке и вывод на экран \n выполнил Коршиков Никита."<<endl;
    char ans;
    do{
    int n,m;
    pr(n,m);
    double** a=new double*[n];
    for (int i=0;i<n;i++)
       a[i]=new double[m];
    vvod(a,n,m);
    s0(a,n,m);
    mas(a,n,m);
    final(a,n,m);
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