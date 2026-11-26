// Write a program to generate the Fibonacci sequence using recursion.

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

/*
Explanation

1. #include <stdio.h>

This includes the standard input/output library.

It gives us functions such as:

printf()  ->  display something on the screen
scanf()   ->  take input from the user

2. int fib(int n)

This function returns the nth Fibonacci number.

The Fibonacci sequence is:

0, 1, 1, 2, 3, 5, 8, 13, ...

Each term is the sum of the two before it.

3. Base case

if (n == 0 || n == 1)
    return n;

This stops the recursion.

fib(0) is 0 and fib(1) is 1.

Without a base case, the function would call itself forever.

4. Recursive case

return fib(n - 1) + fib(n - 2);

For n greater than 1, the function calls itself twice.

It adds the previous two terms to get the current one.

5. int main(void)

main() is the starting point of a C program.

When you run the program, execution starts from main().

6. scanf("%d", &n)

This reads how many terms the user wants.

We check the return value so bad input is caught.

We also reject negative values.

7. for (i = 0; i < n; i++)

This loop prints the first n Fibonacci numbers.

Each term is computed by calling fib(i).

8. printf("%d ", fib(i));

%d prints an integer.

The space separates the terms on the same line.

9. printf("\n");

This moves the cursor to the next line after the series.

10. return 0;

This tells the computer that the program finished successfully.

Complete Output

If the user enters 8:

Enter number of terms: 8
0 1 1 2 3 5 8 13
*/
