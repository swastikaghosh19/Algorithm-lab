#include "ds.h"
void toBinary(int n,T arr){
if(n==0)
return ;
if(n%2)
push(arr,1);       
else
push(arr,0);
toBinary(n/2,arr);

}  

int main(){
    
    T l=range(5,10,4);
    
    for(int i=0;i<len(l);i++)
    {T bin=new();
        int n= get_d(l,i);
        toBinary(n,bin);
        printf("%d: %s\n", n, str(bin,"","",""));
    }
    return halt();


}