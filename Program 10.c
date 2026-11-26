// Write a function that returns the length of a string.

#include <stdio.h>

int length(const char str[])
{
    int i = 0;

    while (str[i] != '\0')
        i++;

    return i;
}

int main(void)
{
    char str[] = "Hello";

    printf("Length = %d\n", length(str));
    return 0;
}

/*
Explanation

1. #include <stdio.h>

This includes the standard input/output library.

It gives us functions such as:

printf()  ->  display something on the screen

2. int length(const char str[])

This function counts the characters in a string.

int means it returns the length as an integer.

const means it will not change the string.

3. while (str[i] != '\0')

Strings in C end with the null character '\0'.

This loop moves through the string one character at a time.

It stops when it reaches '\0'.

4. i++

Each pass adds 1 to i.

By the end, i holds the number of characters before '\0'.

5. return i;

This gives the count back to the caller.

That count is the length of the string.

6. int main(void)

main() is the starting point of a C program.

When you run the program, execution starts from main().

7. char str[] = "Hello";

This creates a string and uses it as the test input.

The compiler adds '\0' at the end automatically.

"Hello" has 5 characters, so the length is 5.

8. length(str)

This calls our function and passes the string to it.

The function counts the characters and returns 5.

9. printf("Length = %d\n", length(str))

%d prints the integer returned by the function.

\n moves the cursor to the next line.

10. return 0;

This tells the computer that the program finished successfully.

Complete Output

Length = 5
*/
