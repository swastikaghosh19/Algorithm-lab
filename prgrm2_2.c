#include "ds.h"
int gcd_recursive(int a,int b)
{ 
    if(b==0)
    { return a;}
    return gcd_recursive(b,a%b);
}
int main(){
    
    T l=range(8,10,2);
    int a=get_d(l,0);
    int b=get_d(l,1);
    printf("gcd of %d and %d is %d\n",a,b,gcd_recursive(a,b));
    return halt();
}
