// Write a program to compare two strings without using strcmp().

#include <stdio.h>

int compare(const char a[], const char b[])
{
    int i = 0;

    while (a[i] != '\0' && b[i] != '\0')
    {
        if (a[i] != b[i])
            return 0;   /* strings are not equal */
        i++;
    }

    if (a[i] == '\0' && b[i] == '\0')
        return 1;       /* strings are equal */
    else
        return 0;
}

int main(void)
{
    char str1[100], str2[100];

    printf("Enter first string: ");
    if (scanf(" %99[^\n]", str1) != 1)
        return 1;

    printf("Enter second string: ");
    if (scanf(" %99[^\n]", str2) != 1)
        return 1;

    if (compare(str1, str2))
        printf("Strings are equal\n");
    else
        printf("Strings are not equal\n");

    return 0;
}

/*
Explanation

1. #include <stdio.h>

This includes the standard input/output library.

It gives us functions such as:

printf()  ->  display something on the screen
scanf()   ->  take input from the user

2. int compare(const char a[], const char b[])

This is a helper function that compares two strings.

It returns 1 if they are equal and 0 if they are not.

const means the function promises not to change the strings.

3. while (a[i] != '\0' && b[i] != '\0')

This loops through both strings at the same time.

It stops when it reaches the end of either string.

The '\0' character marks the end of a string.

4. if (a[i] != b[i])

If the characters at the same position differ,
the strings are not equal.

We return 0 right away.

5. return 1 if both ended together

After the loop, if both strings ended at the same position,
they are equal and we return 1.

If one string is longer, they are not equal.

6. int main(void)

main() is the starting point of a C program.

When you run the program, execution starts from main().

7. scanf(" %99[^\n]", str1)

This reads a whole line, including spaces, up to 99 characters.

The space before %99 skips leftover whitespace.

The 99 prevents overrunning the array.

8. if (compare(str1, str2))

We call our compare function and check the result.

If it returns 1, the strings match.

Otherwise they differ.

9. printf(...)

This prints whether the strings are equal or not.

\n moves the cursor to the next line.

10. return 0;

This tells the computer that the program finished successfully.

Complete Output

If the user enters "hello" and "hello":

Enter first string: hello
Enter second string: hello
Strings are equal

If the user enters "abc" and "abd":

Enter first string: abc
Enter second string: abd
Strings are not equal
*/
