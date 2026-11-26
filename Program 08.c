// Write a program to calculate the square of a number using a function.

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

/*
Explanation

1. #include <stdio.h>

This includes the standard input/output library.

It gives us functions such as:

printf()  ->  display something on the screen

2. int square(int n)

This function calculates the square of a number.

int before the name means it returns an integer.

int n is the value it receives as input.

3. return n * n;

This multiplies the number by itself and returns the result.

For example, if n is 5, the function returns 25.

4. int main(void)

main() is the starting point of a C program.

When you run the program, execution starts from main().

5. int num = 5;

This creates a variable and gives it the value 5.

6. square(num)

This calls the square function with num as the argument.

The value of num (5) is copied into n inside the function.

7. printf("Square = %d\n", square(num))

printf() displays the result returned by square().

%d is used to print an integer.

\n moves the cursor to the next line.

8. return 0;

This tells the computer that the program finished successfully.

Complete Output

Square = 25
*/
