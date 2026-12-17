#include "ds.h"

int main()
{
    _ stack;
    _ key, value;

    // Push Elements
    pushr(stack, 10);
    pushr(stack, 20);
    pushr(stack, 30);
    pushr(stack, 40);

    printf("Stack after Push:\n%s\n\n", str(stack).c_str()); //using.c bcz str(stack)returns std string object. 
//standard lib of string has characters,length,capacity, other info. So  .c we doing to clarify more that we need characters.    │
//ny doing so we converting it itno cont char easy for printf to understand as it knows c lang.


    // Top Element
    printf("Top Element: %s\n\n", str(stack[len(stack)-1]).c_str());

    // Pop Element
    popr(stack, key, value);

    printf("Popped Element: %s\n", str(value).c_str());
    printf("Stack after Pop:\n%s\n", str(stack).c_str());

    return 0;
}

