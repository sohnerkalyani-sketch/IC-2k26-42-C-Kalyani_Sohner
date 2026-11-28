#include <stdio.h>

struct employee
{
    int id;
    char name[30];
    float salary;
};

int main()
{
    struct employee e[5];
    int i;

    for(i = 0; i < 5; i++)
    {
        printf("Enter ID, name and salary:\n");

        scanf("%d %s %f",
              &e[i].id, e[i].name, &e[i].salary);
    }

    printf("\nEmployees with salary above 20000:\n");

    for(i = 0; i < 5; i++)
    {
        if(e[i].salary > 20000)
        {
            printf("\nID = %d", e[i].id);
            printf("\nName = %s", e[i].name);
            printf("\nSalary = %.2f\n", e[i].salary);
        }
    }

    return 0;
}
