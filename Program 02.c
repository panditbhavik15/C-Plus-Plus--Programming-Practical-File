// Write a program to copy one string to another using strcpy().

#include <stdio.h>
#include <string.h>

int main(void)
{
    char str1[100], str2[100];

    printf("Enter the first string: ");
    if (scanf(" %99[^\n]", str1) != 1)
        return 1;

    strcpy(str2, str1);

    printf("Copied string: %s\n", str2);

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

strcpy()  ->  copy one string into another

3. int main(void)

main() is the starting point of a C program.

When you run the program, execution starts from main().

int means the function will return an integer value.

4. char str1[100], str2[100];

This creates two character arrays, each able to hold up to 99 characters
plus the null character '\0'.

str1  ->  stores the original string
str2  ->  stores the copied string

5. scanf(" %99[^\n]", str1)

scanf() reads input from the user.

%99[^\n] reads up to 99 characters until a newline is reached.

The space before %99 skips any leftover whitespace.

The 99 limits the input so str1 is never overrun.

6. strcpy(str2, str1)

strcpy() copies the contents of str1 into str2.

After this line, str2 contains the same text as str1.

The null character '\0' is copied as well.

7. printf("Copied string: %s\n", str2)

printf() displays the copied string on the screen.

%s is used to print a string.

\n moves the cursor to the next line.

8. return 0;

This tells the computer that the program finished successfully.

Complete Output

If the user enters: Hello World

Enter the first string: Hello World
Copied string: Hello World
*/
