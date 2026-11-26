// Develop a C Program to find whether a number is Prime or not.

#include <stdio.h>

int main(void)
{
    int n, i, flag = 0;

    printf("Enter number: ");
    if (scanf("%d", &n) != 1)
        return 1;

    if (n <= 1)
    {
        printf("Not Prime\n");
        return 0;
    }

    for (i = 2; i <= n / 2; i++)
    {
        if (n % i == 0)
        {
            flag = 1;
            break;
        }
    }

    if (flag == 0)
        printf("Prime Number\n");
    else
        printf("Not Prime\n");

    return 0;
}
