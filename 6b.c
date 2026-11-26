// Develop a C Program to demonstrate fprintf() and fscanf().

#include <stdio.h>

int main(void)
{
    FILE *fp;
    char name[50];
    int age;

    fp = fopen("data.txt", "w");

    if (fp == NULL)
    {
        printf("Cannot open file for writing\n");
        return 1;
    }

    fprintf(fp, "John 21");   /* writing data */
    fclose(fp);

    fp = fopen("data.txt", "r");

    if (fp == NULL)
    {
        printf("Cannot open file for reading\n");
        return 1;
    }

    fscanf(fp, "%s %d", name, &age);   /* reading data */

    printf("Name: %s\nAge: %d\n", name, age);

    fclose(fp);

    return 0;
}
