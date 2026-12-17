#include "ds.h"

int main() {

   
    T l = range(10, 100, 10);   
    printf("Array : %s\n", str(l));

    int smallest = get_d(l, 0);
    int secondSmallest = get_d(l, 0);

    int largest = get_d(l, 0);
    int secondLargest = get_d(l, 0);


    for (int i = 1; i < len(l); i++) {
        int x = get_d(l, i);

        if (x < smallest) {
            secondSmallest = smallest;
            smallest = x;
        }
        else if (x < secondSmallest && x != smallest) {
            secondSmallest = x;
        }

        if (x > largest) {
            secondLargest = largest;
            largest = x;
        }
        else if (x > secondLargest && x != largest) {
            secondLargest = x;
        }
    }

    printf("Smallest = %d\n", smallest);
    printf("Second Smallest = %d\n", secondSmallest);
    printf("Largest = %d\n", largest);
    printf("Second Largest = %d\n", secondLargest);

    return halt();
}