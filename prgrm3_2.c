//quick sort- q is pivot so sort p to q-1 and q+1 to r and then combine
#include "ds.h"
int count=0;
int partition(T A, int p, int r){
    int i=p;
    for(int j=p;j<r;j++){     // r is the pivot
        count++;
        if (cmp(A,j,r)<1){   
            swap(A,i,j);
            i++;
              //or i+=1

        }}
        swap(A,i,r);
        return i;
    
}
void quickSort(T A, int p,int r){
    if(p>=r)
        return;
        int q=partition(A,p,r);
        quickSort(A,p,q-1);
        quickSort(A,q+1,r);
    
}
int main(){
    T l= range(0,10000,1000);  // range(min, max, no of random elements)
    
    quickSort(l,0,len(l)-1);
    printf("%s\n", str(l));
    printf("count=%d\n",count);

    return halt();
}