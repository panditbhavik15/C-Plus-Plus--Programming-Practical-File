// Write a program with a function that prints a message without returning any value.

#include <stdio.h>

void message(void)
{
    printf("Hello! This function prints a message.\n");
}

int main(void)
{
    message();
    return 0;
}

/*
Explanation

1. #include <stdio.h>

This includes the standard input/output library.

It gives us functions such as:

printf()  ->  display something on the screen

2. void message(void)

This is a function that prints a message.

void before the name means it does not return a value.

void inside the parentheses means it takes no arguments.

3. printf("Hello! This function prints a message.\n");

This displays the message on the screen.

\n moves the cursor to the next line.

4. int main(void)

main() is the starting point of a C program.

When you run the program, execution starts from main().

int means the function will return an integer value.

5. message();

This calls the message function.

Control goes to message(), the message is printed,
and then control comes back here.

6. return 0;

This tells the computer that the program finished successfully.

Complete Output

Hello! This function prints a message.
*/
