#define MYDLL_EXPORTS
#include "mydll.h"

bool __stdcall check(double* a, int l, int r){
    if(l==r){
        return a[l]<=l*l;
    }
    int m=(l+r)/2;
    return check(a,l,m) || check(a,m+1,r);
}