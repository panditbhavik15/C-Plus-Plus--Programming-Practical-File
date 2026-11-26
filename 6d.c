// Develop a C Program to demonstrate Command Line Arguments.

#include <stdio.h>

int main(int argc, char *argv[])
{
    int i;

    if (argc == 1)
    {
        printf("No arguments provided.\n");
        return 0;
    }

    printf("Total arguments: %d\n", argc);

    for (i = 0; i < argc; i++)
    {
        printf("Argument %d = %s\n", i, argv[i]);
    }

    return 0;
}
