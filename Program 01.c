// Write a program to calculate the length of a string using strlen().

#include <stdio.h>
#include <string.h>

int main(void)
{
    char str[150];

    printf("Enter the string: ");
    if (fgets(str, sizeof(str), stdin) == NULL)
        return 1;

    str[strcspn(str, "\n")] = '\0';

    printf("Length = %zu\n", strlen(str));

    return 0;
}

/*
Explanation

1. #include <stdio.h>

This includes the standard input/output library.

It gives us functions such as:

printf()  ->  display something on the screen
fgets()   ->  read a line of text from the user

2. #include <string.h>

This includes the string library.

It gives us functions such as:

strlen()      ->  find the length of a string
strcspn()     ->  find the length of a prefix before a character

3. int main(void)

main() is the starting point of a C program.

When you run the program, execution starts from main().

int means the function will return an integer value.

void means the program takes no command line arguments.

4. char str[150];

This creates an array of 150 characters.

It will hold the string entered by the user.

5. fgets(str, sizeof(str), stdin)

fgets() reads a line of text from the user.

sizeof(str) is 150, so it never reads more than the array can hold.

This makes fgets() safer than older input functions.

6. str[strcspn(str, "\n")] = '\0';

The user's input usually ends with a newline character (\n).

This line finds the newline and replaces it with the null character '\0'.

That removes the newline so the string is clean.

7. strlen(str)

strlen() counts the number of characters in the string before the '\0'.

It returns that count as a size_t value.

8. %zu

%zu is the correct format specifier for size_t.

strlen() returns size_t, so %zu prints it correctly.

9. return 0;

This tells the computer that the program finished successfully.

Complete Output

If the user enters: Hello

Enter the string: Hello
Length = 5
*/
