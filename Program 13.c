// Write a program to check whether a number is prime.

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

/*
Explanation

1. #include <stdio.h>

This includes the standard input/output library.

It gives us functions such as:

printf()  ->  display something on the screen
scanf()   ->  take input from the user

2. int main(void)

main() is the starting point of a C program.

When you run the program, execution starts from main().

3. int n, i, flag = 0;

n     ->  the number to test
i     ->  loop counter
flag  ->  becomes 1 if we find a divisor

4. scanf("%d", &n)

This reads the number from the user.

%99[^\n] style checks are not needed here because %d reads an integer.

We still check the return value of scanf() for safety.

5. if (n <= 1)

Numbers less than or equal to 1 are not prime.

A prime number must be greater than 1.

This check handles 0, 1, and negative input right away.

6. for (i = 2; i <= n / 2; i++)

We test divisors from 2 up to n / 2.

If n has any divisor in that range, it is not prime.

There is no need to check past n / 2.

7. if (n % i == 0)

If n is divisible by i, we found a divisor.

We set flag = 1 and stop the loop with break.

8. if (flag == 0)

If flag is still 0, no divisor was found.

That means the number is prime.

9. printf(...)

This prints "Prime Number" or "Not Prime".

\n moves the cursor to the next line.

10. return 0;

This tells the computer that the program finished successfully.

Complete Output

If the user enters 17:

Enter number: 17
Prime Number

If the user enters 20:

Enter number: 20
Not Prime

Edge case:

Enter number: 1
Not Prime
*/
