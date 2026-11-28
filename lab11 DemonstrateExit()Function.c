#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i;

    for(i = 1; i <= 10; i++)
    {
        if(i == 5)
        {
            printf("\nProgram Terminated");
            exit(0);
        }

        printf("%d ", i);
    }

    return 0;
}
