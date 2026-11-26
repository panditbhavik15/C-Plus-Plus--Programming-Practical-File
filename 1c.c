// Write a program to calculate the length of a string using strlen().

#include <stdio.h>
#include <string.h>

int main(void)
{
    char str[150];

    printf("Enter the string: ");
    if (fgets(str, sizeof(str), stdin) == NULL)
        return 1;

    str[strcspn(str, "\n")] = '\0';

    printf("Length = %zu\n", strlen(str));

    return 0;
}
