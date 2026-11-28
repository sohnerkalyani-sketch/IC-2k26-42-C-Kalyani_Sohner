#include <stdio.h>
#include <string.h>

int main()
{
    char str1[50], str2[50];

    printf("Enter a string: ");
    scanf("%s", str1);

    printf("Length = %d\n", strlen(str1));

    strcpy(str2, str1);

    printf("Copied String = %s", str2);

    return 0;
}
