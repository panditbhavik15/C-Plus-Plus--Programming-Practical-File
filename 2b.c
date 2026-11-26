// Implement a function that calculates the square of a number and returns the result.

#include <stdio.h>

int square(int n)
{
    return n * n;
}

int main(void)
{
    int num = 5;
    printf("Square = %d\n", square(num));
    return 0;
}
