#include <stdio.h>

void value(int a, int b)
{
    int temp;

    temp = a;
    a = b;
    b = temp;

    printf("Inside value function: %d %d\n", a, b);
}

void reference(int *a, int *b)
{
    int temp;

    temp = *a;
    *a = *b;
    *b = temp;
}

int main()
{
    int x = 10, y = 20;

    printf("Before swapping: %d %d\n", x, y);

    value(x, y);

    printf("After call by value: %d %d\n", x, y);

    reference(&x, &y);

    printf("After call by reference: %d %d", x, y);

    return 0;
}
