// Develop a C Program to generate Fibonacci Sequence using Recursion.

#include <stdio.h>

int fib(int n)
{
    if (n == 0 || n == 1)
        return n;
    else
        return fib(n - 1) + fib(n - 2);
}

int main(void)
{
    int n, i;

    printf("Enter number of terms: ");
    if (scanf("%d", &n) != 1 || n < 0)
    {
        printf("Invalid input.\n");
        return 1;
    }

    for (i = 0; i < n; i++)
        printf("%d ", fib(i));

    printf("\n");
    return 0;
}
