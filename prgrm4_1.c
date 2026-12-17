//knapsack
#include "ds.h"
void knapsack(int *p, int *w, int n, T s, int m)
    { T Q= new();
    for(int i=0;i<n;i++){
        push_pq(Q,1000*w[i]/p[i],i);
        push_r(s,0);
    }
    while(len(Q)>0){
        int i=(int)get_d(Q);
        del(Q);
        if(w[i]>m){
            set(s,i,(double)m/w[i]);
            break;
        }
        else

        {
            set(s,i,1.0);
            m=m-w[i];
        }
    }

    
    }
int main(){
    int w[]={2,3,5,7,1};          //{80, 20, 60, 40, 90,200, 10, 30,70,25, 16, 54}; 
    int p[]=  {10,5,15,7,3};                    //{600,300,500,1000,900,200,450,650,700,850,150,480};

    int n= sizeof(p)/sizeof(p[0]);
    int m=10;  //100
    T s= new();
    knapsack(p,w,n,s,m);
    printf("%s\n", str(s));

}