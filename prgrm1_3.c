#include "ds.h"

int main() {

    T l = range(0, 20, 10);
     printf("%s\n", str(l));
     T m= new();
     int step=4;
     for (int i=0;i<len(l);i++){
        push_r(m, get(l,(i+step)%len(l)));
     }
     printf("%s\n", str(m));
     return halt();
     
     }
