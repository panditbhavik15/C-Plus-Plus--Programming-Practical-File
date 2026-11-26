// Create an array of structures to store information for 5 students.
// Write a program to input and display this information.

#include <stdio.h>

struct student
{
    char name[50];
    int roll;
};

int main(void)
{
    struct student s[5];
    int i;

    for (i = 0; i < 5; i++)
    {
        printf("Enter name and roll: ");
        scanf(" %49[^\n] %d", s[i].name, &s[i].roll);
        /* consume possible trailing newline */
        int c;
        while ((c = getchar()) != '\n' && c != EOF);
    }

    printf("\nStudent Details\n");

    for (i = 0; i < 5; i++)
    {
        printf("%s %d\n", s[i].name, s[i].roll);
    }

    return 0;
}
