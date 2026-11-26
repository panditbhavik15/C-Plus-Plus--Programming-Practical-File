// Write a program to extract a substring from a given string.

#include <stdio.h>
#include <string.h>

int main(void)
{
    char str_1[100] = "Welcome to the Earth";
    char str_2[100];
    int start, length, i;

    printf("Enter starting position (0-based): ");
    scanf("%d", &start);

    printf("Enter length of substring: ");
    scanf("%d", &length);

    /* Basic bounds check */
    if (start < 0 || length <= 0 || (start + length) > (int)strlen(str_1))
    {
        printf("Invalid start/length.\n");
        return 1;
    }

    for (i = 0; i < length; i++)
    {
        str_2[i] = str_1[start + i];
    }

    str_2[i] = '\0';

    printf("Given substring is: %s\n", str_2);

    return 0;
}
