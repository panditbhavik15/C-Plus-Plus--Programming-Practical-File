// Develop a C Program to reverse a string using Recursion.

#include <stdio.h>

void reverse(const char str[], int i)
{
    if (str[i] == '\0')
        return;

    reverse(str, i + 1);
    printf("%c", str[i]);
}

int main(void)
{
    char str[100];

    printf("Enter string: ");
    scanf(" %99[^\n]", str);

    reverse(str, 0);
    printf("\n");

    return 0;
}
