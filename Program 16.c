// Write a program to find the sum of the first N natural numbers using recursion.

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

/*
Explanation

1. #include <stdio.h>

This includes the standard input/output library.

It gives us functions such as:

printf()  ->  display something on the screen
scanf()   ->  take input from the user

2. int sum(int n)

This function returns the sum of the numbers from 1 to n.

int means it returns an integer.

3. if (n == 0)

This is the base case.

The sum of the first 0 natural numbers is 0.

When n reaches 0, the recursion stops.

4. return n + sum(n - 1);

For n greater than 0, the function adds n to the sum of
the numbers from 1 to n - 1.

That is the recursive step.

Example for 4:

sum(4)
= 4 + sum(3)
= 4 + 3 + sum(2)
= 4 + 3 + 2 + sum(1)
= 4 + 3 + 2 + 1 + sum(0)
= 4 + 3 + 2 + 1 + 0
= 10

5. int main(void)

main() is the starting point of a C program.

When you run the program, execution starts from main().

6. scanf("%d", &n)

This reads the number from the user.

We check the return value so bad input is caught.

We also reject negative numbers because the problem is defined
for natural numbers starting from 0.

7. printf("Sum = %d\n", sum(n))

This prints the result returned by the function.

%d is used for integers.

\n moves the cursor to the next line.

8. return 0;

This tells the computer that the program finished successfully.

Complete Output

If the user enters 10:

Enter number: 10
Sum = 55

If the user enters 100:

Enter number: 100
Sum = 5050
*/
