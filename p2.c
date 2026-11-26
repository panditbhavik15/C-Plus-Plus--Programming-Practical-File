// Write a program to read a string from user and display it.

#include <stdio.h>

int main(void)
{
    char str[100];

    printf("Enter a string: ");
    if (scanf(" %99[^\n]", str) != 1)
        return 1;

    printf("The string you entered: %s\n", str);
    return 0;
}
