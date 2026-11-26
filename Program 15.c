// Write a program to find the factorial of a number using recursion.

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

/*
Explanation

1. #include <stdio.h>

This includes the standard input/output library.

It gives us functions such as:

printf()  ->  display something on the screen
scanf()   ->  take input from the user

2. int factorial(int n)

This function returns the factorial of n.

Factorial means multiplying all positive integers up to n.

For example:

5! = 5 x 4 x 3 x 2 x 1 = 120

3. if (n == 0 || n == 1)

This is the base case.

By definition, 0! = 1 and 1! = 1.

When n reaches 0 or 1, the recursion stops.

4. return n * factorial(n - 1);

For larger values, the function multiplies n by the factorial
of the next smaller number.

That is the recursive step.

Example for 4:

factorial(4)
= 4 * factorial(3)
= 4 * 3 * factorial(2)
= 4 * 3 * 2 * factorial(1)
= 4 * 3 * 2 * 1
= 24

5. int main(void)

main() is the starting point of a C program.

When you run the program, execution starts from main().

6. scanf("%d", &n)

This reads the number from the user.

We check the return value so bad input is caught.

We also reject negative numbers because factorial is not defined
for negative integers.

7. printf("Factorial = %d\n", factorial(n))

This prints the result returned by the function.

%d is used for integers.

\n moves the cursor to the next line.

8. return 0;

This tells the computer that the program finished successfully.

Complete Output

If the user enters 5:

Enter number: 5
Factorial = 120

If the user enters 0:

Enter number: 0
Factorial = 1

Invalid input:

Enter number: -3
Invalid input.
*/
