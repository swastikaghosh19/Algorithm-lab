#include "ds.h"

int main() {

    T l = range(0, 20, 10);
     printf("%s\n", str(l));
    T m = range(0, 20, 5); 

    for (int i = 0; i < len(m); i++) {
       

        int found = 0;

        for (int j = 0; j < len(l); j++) {
            if (cmp(l, j, m, i) == 0) {
                found = 1;
                break;
            }
        }

        printf("%s %s found\n",
               str(get(m, i)),
               found ? "" : "not");
    }

    return halt();
}