// Write a program to concatenate two strings using strcat().

#include <stdio.h>
#include <string.h>

int main(void)
{
    char str1[100] = "bhavik";
    char str2[100] = "pandit";

    strcat(str1, str2);
    printf("%s\n", str1);

    return 0;
}

/*
Explanation

1. #include <stdio.h>

This includes the standard input/output library.

It gives us functions such as:

printf()  ->  display something on the screen

2. #include <string.h>

This includes the string library.

It gives us functions such as:

strcat()  ->  join two strings together

3. int main(void)

main() is the starting point of a C program.

When you run the program, execution starts from main().

int means the function will return an integer value.

4. char str1[100] = "bhavik";

This creates the first string and gives it an initial value.

The array has room for 100 characters.

Right now it holds "bhavik" and the null character '\0'.

5. char str2[100] = "pandit";

This creates the second string and gives it an initial value.

It holds "pandit" and the null character '\0'.

6. strcat(str1, str2)

strcat() joins str2 onto the end of str1.

It finds the '\0' at the end of str1 and starts writing there.

After this line, str1 becomes "bhavikpandit".

Both strings must have enough room for the result.

7. printf("%s\n", str1)

printf() displays the joined string.

%s is used to print a string.

\n moves the cursor to the next line.

8. return 0;

This tells the computer that the program finished successfully.

Complete Output

bhavikpandit
*/
