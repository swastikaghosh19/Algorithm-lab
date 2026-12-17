//merge sort- divide the array into 2 halves, sort them and then merge
#include "ds.h"
int count=0;
void merge(T A, int p, int q, int r){
    T L = new();
    T R= new();    //create list of arrays
    for(int i=p;i<=q;i++){
        push_r(L,A,i);   //push_r syntax is push_r(list, array(A), index) which pushes m[i] to list L
 }
 for(int i=q+1;i<=r;i++){
    push_r(R,A,i);
 }
 int i=0,j=0,k=p;
 while(i<len(L) && j<len(R)){
    if(cmp(L,i,R,j)<1){
        count++;
        set(A,k,L,i);
        i++;   //or i+=1
        k++;   //or k+=1
    }
    else{
        set(A,k,R,j);
        j++;
        k++;
    }
 }
 while(i<len(L)){
    set(A,k,L,i);
    i++;
    k++;
 }
 while(j<len(R)){
    set(A,k,R,j);
    j++;
    k++;
}}

void mergeSort(T A, int p, int r){
    if(p>=r)
    return;
        int q= (p+r)/2;
        mergeSort(A,p,q);
        mergeSort(A,q+1,r);
        merge(A,p,q,r);
}

int main(){
    T l= range(0,10000,100);  // range(min, max, no of random elements)
    
    mergeSort(l,0,len(l)-1);
    printf("%s\n", str(l));
    printf("count=%d\n",count);

    return halt();
}
