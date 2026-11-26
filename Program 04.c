// Write a program to extract a substring from a given string.

#include <stdio.h>
#include <string.h>

int main(void)
{
    char str_1[100] = "Welcome to the Earth";
    char str_2[100];
    int start, length, i;

    printf("Enter starting position (0-based): ");
    if (scanf("%d", &start) != 1)
        return 1;

    printf("Enter length of substring: ");
    if (scanf("%d", &length) != 1)
        return 1;

    /* Basic bounds check */
    if (start < 0 || length <= 0 || (start + length) > (int)strlen(str_1))
    {
        printf("Invalid start/length.\n");
        return 1;
    }

    for (i = 0; i < length; i++)
    {
        str_2[i] = str_1[start + i];
    }

    str_2[i] = '\0';

    printf("Given substring is: %s\n", str_2);

    return 0;
}

/*
Explanation

1. #include <stdio.h>

This includes the standard input/output library.

It gives us functions such as:

printf()  ->  display something on the screen
scanf()   ->  take input from the user

2. #include <string.h>

This includes the string library.

It gives us functions such as:

strlen()  ->  find the length of a string

3. int main(void)

main() is the starting point of a C program.

When you run the program, execution starts from main().

int means the function will return an integer value.

4. char str_1[100] = "Welcome to the Earth";

This creates the source string and gives it a fixed value.

It holds the sentence we will pull a substring from.

5. char str_2[100];

This creates an empty array for the result.

It will hold the extracted substring.

6. int start, length, i;

These variables hold:

start   ->  where the substring begins (0-based index)
length  ->  how many characters to copy
i       ->  loop counter

7. printf() and scanf()

These ask the user for the starting position and the length.

%99[^\n] and %d are the format specifiers used here.

scanf() returns the number of values successfully read.

We check that return value so bad input does not pass silently.

8. Bounds check

Before copying, we make sure:

start is not negative
length is positive
start + length does not go past the end of str_1

If any check fails, the program prints an error and stops.

This prevents reading past the end of the array.

9. The for loop

for (i = 0; i < length; i++)
{
    str_2[i] = str_1[start + i];
}

This copies length characters one by one.

It starts at position start in str_1
and writes them into str_2 in order.

10. str_2[i] = '\0';

After the loop ends, i equals length.

Placing '\0' there marks the end of the new string.

Without it, printf() would keep reading past the substring.

11. printf("Given substring is: %s\n", str_2)

This displays the extracted substring.

%s is used to print a string.

\n moves the cursor to the next line.

12. return 0;

This tells the computer that the program finished successfully.

Complete Output

If the user enters start = 11 and length = 3:

Enter starting position (0-based): 11
Enter length of substring: 3
Given substring is: the

Invalid example:

Enter starting position (0-based): 99
Enter length of substring: 2
Invalid start/length.
*/
