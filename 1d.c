// Implement a string function to copy one string to another.

#include <stdio.h>
#include <string.h>

int main(void)
{
    char str1[100], str2[100];

    printf("Enter the first string: ");
    if (scanf(" %99[^\n]", str1) != 1)
        return 1;

    strcpy(str2, str1);

    printf("Copied string: %s\n", str2);
    return 0;
}
