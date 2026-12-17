#include "ds.h"

int main()
{
    _ queue;
    _ key, value;

    // Enqueue Elements
    pushl(queue, 10);
    pushl(queue, 20);
    pushl(queue, 30);
    pushl(queue, 40);

    printf("Queue after Enqueue:\n%s\n\n", str(queue).c_str());

    // Front Element
    printf("Front Element: %s\n\n", str(queue[0]).c_str());

    // Dequeue Element
    popl(queue, key, value);

    printf("Dequeued Element: %s\n", str(value).c_str());
    printf("Queue after Dequeue:\n%s\n", str(queue).c_str());

    return 0;
}