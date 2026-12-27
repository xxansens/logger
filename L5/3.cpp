#include <iostream>
#include <iomanip>
#include <limits>
#include <cmath>
using namespace std;
void pr(int &n,int &m){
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
  void vvod(int**a,int n,int m){
    cout<<"Введите элементы массива А\n";
for(int i=0;i<n;i++){
    for (int j=0;j<m;j++){
        while(!(cin>>a[i][j])){
           cin.clear();
           cin.ignore(numeric_limits<streamsize>::max(), '\n');
           cout<<"Неправильный ввод, попробуйте ещё раз"<<endl;
        }
    }
}
  }
  void final(int** a,int n,int m){
    int k=0,p=0;
    int mult=1;
for(int i=0;i<n;i++){
    for (int j=0;j<m;j++){
        if(i==j && a[i][j]%2==0){
           k++;
        }
    }
}    
  int* b=new int[k]; 

  cout<<"Элементы массива A: \n";
  for(int i=0;i<n;i++){
    for (int j=0;j<m;j++){
        cout<<a[i][j]<<" ";
        if(i==j && a[i][j]%2==0){
           mult=mult*a[i][j]; 
           b[p]=a[i][j];
           p++;
        }
    }
    cout<<'\n';
 }
 cout<<"Элементы массива B: \t";
for(int i=0;i<k;i++){
   cout<<" "<<b[i];
   delete[] a[i];
}

cout<<"\nПроизведение элементов массива B равно = "<<mult<<'\n';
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
    cout<<"Задание номер 3 (Создание динамического массива из элементов, расположенных на главной диагонали матрицы и имеющих четное значение. Вычисление произведения элементов динамического массива) \n Выполнил Коршиков Никита"<<endl;
    char ans;
    do{
        int n,m;
        pr(n,m);
        int** a=new int*[n];
        for(int i=0;i<m;i++)
           a[i]=new int[m];
        vvod(a,n,m);   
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