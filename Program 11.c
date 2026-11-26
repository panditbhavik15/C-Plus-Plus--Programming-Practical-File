// Write a program with a global variable and a local variable with the same name.

#include <stdio.h>

int x = 10;   /* Global variable */

int main(void)
{
    int x = 20;   /* Local variable */

    printf("Local x = %d\n", x);
    printf("Global x = %d\n", x);

    return 0;
}

/*
Explanation

1. #include <stdio.h>

This includes the standard input/output library.

It gives us functions such as:

printf()  ->  display something on the screen

2. int x = 10;

This is a global variable.

It is declared outside all functions.

Any function in the file can see it.

Its initial value is 10.

3. int main(void)

main() is the starting point of a C program.

When you run the program, execution starts from main().

4. int x = 20;

This is a local variable.

It exists only inside main().

It hides the global x while main() is running.

5. Scope

The local x belongs to main().

The global x belongs to the whole file.

When both have the same name, the local one is used
inside main() unless we take special steps.

In this program both print statements use the local x,
so the program shows the local value twice.

6. printf("Local x = %d\n", x);

This prints the local variable.

%d is used for integers.

\n moves the cursor to the next line.

7. printf("Global x = %d\n", x);

This also prints the local x because the local name
covers the global one inside main().

8. return 0;

This tells the computer that the program finished successfully.

Complete Output

Local x = 20
Global x = 20
*/
