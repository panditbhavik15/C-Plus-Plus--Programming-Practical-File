// Compare the outputs when using an array of characters and a string.

#include <stdio.h>

int main(void)
{
    char a[6] = {'H', 'e', 'l', 'l', 'o', '\0'};
    char b[] = "Hello";

    printf("%s\n", a);
    printf("%s\n", b);

    return 0;
}

/*
Explanation

1. #include <stdio.h>

This includes the standard input/output library.

It gives us functions such as:

printf()  ->  display something on the screen

2. int main(void)

main() is the starting point of a C program.

When you run the program, execution starts from main().

int means the function will return an integer value.

3. char a[6] = {'H', 'e', 'l', 'l', 'o', '\0'};

This creates an array of characters by listing each one.

We must include the null character '\0' ourselves.

Without '\0', printf() would not know where the string ends.

4. char b[] = "Hello";

This creates a string using the shortcut syntax.

The compiler counts the characters, adds '\0', and sizes the array automatically.

So b has room for 6 characters: H, e, l, l, o, and '\0'.

5. printf("%s\n", a)

%s prints a string.

It keeps printing characters until it hits '\0'.

Because we stored '\0' at the end of a, this prints safely.

6. printf("%s\n", b)

This prints the second string the same way.

The '\0' was added automatically, so it also prints correctly.

7. The difference

Both arrays hold the same text and both end with '\0'.

The first way is explicit and manual.

The second way is shorter and is what we normally use for strings.

8. return 0;

This tells the computer that the program finished successfully.

Complete Output

Hello
Hello
*/
