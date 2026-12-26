#include <iostream>
#include <iomanip>
#include <limits>
#include <cmath>
#include "Logger.h"
Logger logger;
using namespace std;
void por(int** a,int ni,int ik,int ij,int ch,int nj){
    //nj-максимум j ni-максимум i ik- начало i ij-начало j ch-прибавление для 3 случая
    int p,q,k=1;// p-строки q-столбцы
    int N=ni-ik;
    int sr=(ij+nj)/2;
        a[ik][sr]=1+ch;
        p=ik;q=sr;
    while(k!=N*N){
        p--;
        q++;
        k++;
        if(p<ik)
            p=ni-1;
        if(q==nj)
            q=ij;
        if(a[p][q]!=0){ 
            p++;
            q--;
            if(p==ni)
                p=ik;
            p++;
            if(p==ni)
                p=ik;
            if(q<ij)
                q=nj-1;
            a[p][q]=k+ch;
         }
        else    
            a[p][q]=k+ch;
    }
}
void pr(){
    int z=1,k=1,p,q;
    int n;
    cout<<"Введите порядок маг. квадрата "<<endl;
    while(true){
        if(!(cin>>n)){
            logger.warning("Вместо порядка магического квадрата введено не число");
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout<<"Неправильный ввод, попробуйте ещё раз"<<endl;
            continue;
        }
        if(n<=0||n==1||n==2){
            logger.warning("Введён недопустимый порядок магического квадрата");
            cout<<"Нет магического квадрата порядка 1 или 2. Введите допустимый порядок"<<endl;
            continue;
        }
        break;
    }
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
cout<<endl<<"Магическое число равно "<<n*(n*n+1)/2<<endl;
logger.info("Порядок магического квадрата: " + to_string(n));
logger.info("Магическое число: " + to_string(n*(n*n+1)/2));
int**a=new int*[n];
for(int i=0;i<n;i++)
a[i]=new int[n];
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            a[i][j]=0;
        }
    }
if(n%2!=0){
    por(a,n,0,0,0,n);
}
if(n%4==0){
    int l=0;
    for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        a[i][j]=k;
        k++;
    }
}
int c,r;
for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        r=i%4;
        c=j%4;
        if(c==r||c+r==3){
            a[i][j]=n*n+1-a[i][j];
        }
    }
}   
}
if(n%2==0&&n%4!=0) {
    int m=n/2;
    por(a,m,0,0,0,m);
    por(a,m,0,m,2*m*m,n);
    por(a,n,m,0,3*m*m,m);
    por(a,n,m,m,m*m,n);
    int g=(n-2)/4;
    int prom;
    for(int i=0;i<m;i++){
        for(int j=0;j<g;j++){
            if(i!=m/2){
            prom=a[i][j];
            a[i][j]=a[i+m][j];
            a[i+m][j]=prom;
            }
            else {
                prom=a[i][j+1];
                a[i][j+1]=a[i+m][j+1];
                a[i+m][j+1]=prom;
            }
        }
    }
    for (int i=0;i<m;i++){
        for(int j=0;j<g-1;j++){
            prom=a[i][n-1-j];
            a[i][n-1-j]=a[i+m][n-1-j];
            a[i+m][n-1-j]=prom;
        }
    }
}
cout<<"Магический квадрат порядка "<<n<<endl;
logger.info("Магический квадрат успешно построен");
for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        
        cout<<" "<<a[i][j]; 
    }
    cout<<"\n";
}
for(int i=0;i<n;i++)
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
}cin.ignore(numeric_limits<streamsize>::max(), '\n');
if (N!=1 && N!=2){
logger.warning("Выбран несуществующий пункт меню");
cout<<"Введите один из вариантов данных вам(1/2)"<<endl;
}
}while (N!=1 && N !=2);
if (N==1){
    cout<<"Задание номер 6 (построение магического квадрата) \n Выполнил Коршиков Никита"<<endl;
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