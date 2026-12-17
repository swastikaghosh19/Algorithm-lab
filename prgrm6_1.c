#include "ds.h"

int main()
{
    T x = range(0,3,10);
    T y = range(0,3,8);

    printf("Find LCS of: \n");

    printf("x: %s\n", str(x));
    printf("y: %s\n", str(y));

    int m = len(x), n = len(y);

    T c = new();
    T cr = new();

    T d = new();
    T dr = new();

    for(int i=0; i<=n; i++){
        push_r(cr, 0);
        push_r(dr, 0);
    }

    for(int i=0; i<=m; i++){
        push_r(c, cr);
        push_r(d, dr);
    }

    for(int i=1; i<=m; i++){
        for(int j=1; j<=n; j++){

            if(cmp(x,i-1,y,j-1)==0){

                double VAL = get_d(get(c,i-1),j-1);
                set(get(c,i),j,VAL+1);

                set(get(d,i),j,0);
            }

            else if(cmp(get(c,i-1),j,get(c,i),j-1)>-1){

                set(get(c,i),j,get(c,i-1),j);
                set(get(d,i),j,-1);
            }

            else{
                set(get(c,i),j,get(c,i),j-1);
                set(get(d,i),j,1);
            }
        }
    }

    printf("Cost matrix: \n");

    for(int i=0; i<len(c); i++){
        printf("%s\n", str(get(c,i)));
    }

    printf("dirn matrix: \n");

    for(int i=0; i<len(d); i++){
        printf("%s\n", str(get(d,i)));
    }

    T seq = new();

    int i=m, j=n;

    while(i>0 && j>0){

        int dir = get_d(get(d,i),j);

        if(dir==0){
            push(seq,get(x,i-1));
            i--;
            j--;
        }
        else if(dir==-1){
            i--;
        }
        else{
            j--;
        }
    }

    printf("%s\n",str(seq, "", "", ""));

    return halt();
}