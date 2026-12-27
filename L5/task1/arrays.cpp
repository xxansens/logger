#include "arrays.h"
#include <cmath>
using namespace std;
void zam(int n,int**a,int**b,int**c){
for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){ 
        if(fabs(b[i][j])>fabs(c[i][j])){
                a[i][j]=b[i][j];
        }
        else {
            a[i][j]=c[i][j];
        }
    }
}
}