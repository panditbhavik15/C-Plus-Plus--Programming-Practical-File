// Write a function that checks whether a number is even.

#include <stdio.h>

int checkEven(int n)
{
    if (n % 2 == 0)
        return 1;
    else
        return 0;
}

int main(void)
{
    int num = 6;

    if (checkEven(num))
        printf("Even\n");
    else
        printf("Odd\n");

    return 0;
}

/*
Explanation

1. #include <stdio.h>

This includes the standard input/output library.

It gives us functions such as:

printf()  ->  display something on the screen

2. int checkEven(int n)

This function checks whether a number is even.

int before the name means it returns an integer.

It returns 1 for even and 0 for odd.

3. n % 2

The % operator gives the remainder after division by 2.

If the remainder is 0, the number is even.

If the remainder is 1, the number is odd.

4. return 1 and return 0

Returning 1 means true (even).

Returning 0 means false (odd).

This matches how conditions work in C.

5. int main(void)

main() is the starting point of a C program.

When you run the program, execution starts from main().

6. int num = 6;

This creates a variable with the value 6.

7. checkEven(num)

This passes num to the function.

The function checks 6 % 2, which is 0.

So it returns 1.

8. if (checkEven(num))

Because the function returned 1, the condition is true.

The program prints "Even".

9. printf(...);

This prints the result on the screen.

\n moves the cursor to the next line.

10. return 0;

This tells the computer that the program finished successfully.

Complete Output

Even
*/
