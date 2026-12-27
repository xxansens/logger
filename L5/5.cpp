#include <iostream>
#include <iomanip>
#include <limits>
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
void vvod(int** a,int n,int m){
cout<<"Введите элементы для массива размерами "<<n<<"x"<<m<<endl;
for (int i=0;i<n;i++){
    for (int j=0;j<m;j++){
        while(!(cin>>a[i][j])){
           cin.clear();
           cin.ignore(numeric_limits<streamsize>::max(), '\n');
           cout<<"Неправильный ввод, попробуйте ещё раз"<<endl;
        }//cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}
}
void vivod(int** a,int n,int m){
    int k=0;
cout<<"Начальный массив:"<<endl;
for (int i=0;i<n;i++){
    for (int j=0;j<m;j++){
        cout<<" "<<a[i][j];
    }
    cout<<"\n";
}
}
void final(int** a,int n,int m){
    int z=0,r=0;
    double sum=0;
for(int i=0;i<n;i++){
    for (int j=0;j<m;j++){
        if((j+1)%2==0&&a[i][j]%2!=0){
            z++;
        }
    }
}
int* b=new int[z];
for(int i=0;i<n;i++){
    for (int j=0;j<m;j++){
        if((j+1)%2==0&&a[i][j]%2!=0){
            b[r]=a[i][j];
            r++;
        }
    }
}
int l=0;
for (int i=0;i<r;i++){
    sum+=b[i];

}
cout<<"Массив-результат:  ";
for (int i=0;i<r;i++){
    cout<<" "<<b[i];
}
cout<<'\n';
double ar=sum/r;
cout<<"Сумма равна "<<sum<<"  Среднее арифметическое всех элементов массива-результата равно "<<ar<<endl;
    for (int i=0;i<n;i++)
    delete[] a[i];
    delete[] a;
    delete[] b;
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
    cout<<"Задание номер 5 (Ввод с клавиатуры элементов двумерного динамического массива целых чисел, создание динамического массива из нечётных элементов чётных столбцов, вычисление среднего арифметического элементов этого массива и вывод результата на экран \n выполнил Коршиков Никита."<<endl;
    char ans;
    do{
    int n,m;
    pr(n,m);
    int** a=new int*[n];
    for (int i=0;i<n;i++)
       a[i]=new int[m];
    vvod(a,n,m);
    vivod(a,n,m);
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