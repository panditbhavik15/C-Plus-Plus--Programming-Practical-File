// Write a program to reverse a string using recursion.

#include <stdio.h>

void reverse(const char str[], int i)
{
    if (str[i] == '\0')
        return;

    reverse(str, i + 1);
    printf("%c", str[i]);
}

int main(void)
{
    char str[100];

    printf("Enter string: ");
    if (scanf(" %99[^\n]", str) != 1)
        return 1;

    reverse(str, 0);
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

2. void reverse(const char str[], int i)

This function prints a string in reverse using recursion.

void means it returns no value.

const means it will not change the string.

i is the current position in the string.

3. if (str[i] == '\0')

The null character '\0' marks the end of the string.

When we reach it, the function returns without printing anything.

That is the base case that stops the recursion.

4. reverse(str, i + 1);

Before printing the current character, the function calls itself
with the next position.

This keeps moving forward until the end of the string is reached.

5. printf("%c", str[i]);

After the recursive call returns, the characters are printed
in reverse order.

The last character is printed first, then the second last, and so on.

6. int main(void)

main() is the starting point of a C program.

When you run the program, execution starts from main().

7. scanf(" %99[^\n]", str)

This reads a whole line, including spaces, up to 99 characters.

The space before %99 skips leftover whitespace.

The 99 prevents overrunning the array.

8. reverse(str, 0)

This starts the recursion at position 0.

The string is printed backwards from here.

9. printf("\n");

This moves the cursor to the next line after the reversed string.

10. return 0;

This tells the computer that the program finished successfully.

Complete Output

If the user enters "hello":

Enter string: hello
olleh

If the user enters "C Programming":

Enter string: C Programming
gnimmargorP C
*/
