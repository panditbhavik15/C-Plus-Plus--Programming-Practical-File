// Write a program to demonstrate command line arguments.

#include <stdio.h>

int main(int argc, char *argv[])
{
    if (argc == 1)
    {
        printf("No arguments provided.\n");
        return 0;
    }

    printf("Total arguments: %d\n", argc);

    for (int i = 0; i < argc; i++)
    {
        printf("Argument %d = %s\n", i, argv[i]);
    }

    return 0;
}

/*
Explanation

1. #include <stdio.h>

This includes the standard input/output library.

It gives us functions such as:

printf()  ->  display something on the screen

2. int main(int argc, char *argv[])

This version of main() receives command line arguments.

argc is the argument count.

argv is an array of strings holding the arguments.

3. argc

argc tells how many arguments were passed.

The program name itself counts as the first argument.

So if no extra arguments are given, argc is 1.

4. char *argv[]

argv is an array of character pointers.

Each pointer addresses one argument string.

argv[0] is usually the program name.

argv[1], argv[2], and so on are the user-supplied arguments.

5. if (argc == 1)

This checks whether the user passed any arguments.

If argc is 1, only the program name was given.

The program prints a friendly message and exits.

6. printf("Total arguments: %d\n", argc)

This prints how many arguments were received.

%d is used for integers.

\n moves the cursor to the next line.

7. for (int i = 0; i < argc; i++)

This loop goes through every argument.

It starts at 0 and stops before argc.

8. printf("Argument %d = %s\n", i, argv[i])

This prints each argument in order.

%d prints the index.

%s prints the argument string.

\n moves the cursor to the next line.

9. return 0;

This tells the computer that the program finished successfully.

Complete Output

If the program is run with no arguments:

No arguments provided.

If the program is run as:

./program29 hello world

Total arguments: 3
Argument 0 = ./program29
Argument 1 = hello
Argument 2 = world
*/
