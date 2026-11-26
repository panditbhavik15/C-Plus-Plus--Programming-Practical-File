// Develop a C Program to find sum of natural numbers using Recursion.

#include <stdio.h>

int sum(int n)
{
    if (n == 0)
        return 0;
    else
        return n + sum(n - 1);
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

    printf("Sum = %d\n", sum(n));

    return 0;
}
