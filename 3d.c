// Develop a C Program to find factorial of a number.

#include <stdio.h>

int factorial(int n)
{
    if (n == 0 || n == 1)
        return 1;
    else
        return n * factorial(n - 1);
}

int main(void)
{
    int n;

    printf("Enter number: ");
    if (scanf("%d", &n) != 1 || n < 0)
    {
        printf("Invalid input.\n");
        return 1;
    }

    printf("Factorial = %d\n", factorial(n));

    return 0;
}
