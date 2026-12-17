#include "ds.h"

int main() {

    T l = range(0, 20, 10);
    printf("%s\n", str(l));
    int total=0;
    T sum=new();
    for(int i=0; i<len(l); ++i) {
        total += get_d(l, i);
        push_r(sum, total); //gives cumm sum from beginning and to reverse it to push only
    }
printf("%s\n", str(sum));
    return halt();




}

