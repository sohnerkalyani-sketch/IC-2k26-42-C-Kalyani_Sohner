#include <stdio.h>

int main()
{
    int a = 10, b = 20;
    int *p, *q, temp;

    p = &a;
    q = &b;

    printf("Before swapping:\n");
    printf("a = %d b = %d\n", a, b);

    temp = *p;
    *p = *q;
    *q = temp;

    printf("After swapping:\n");
    printf("a = %d b = %d", a, b);

    return 0;
}
