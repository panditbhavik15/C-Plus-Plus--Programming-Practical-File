// Write a program to demonstrate fprintf() and fscanf().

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

/*
Explanation

1. #include <stdio.h>

This includes the standard input/output library.

It gives us functions for file and screen I/O, such as:

printf()    ->  display something on the screen
fprintf()   ->  write formatted data to a file
fscanf()    ->  read formatted data from a file
fopen()     ->  open a file
fclose()    ->  close a file

2. FILE *fp;

fp is a file pointer used to work with files.

3. int main(void)

main() is the starting point of a C program.

When you run the program, execution starts from main().

4. fopen("data.txt", "w")

This opens data.txt in write mode.

If the file already exists, its contents are replaced.

If it does not exist, it is created.

5. fprintf(fp, "John 21")

fprintf() works like printf(), but writes into a file.

This writes the text "John 21" into the file.

There is no newline here, so both values are on one line.

6. fclose(fp)

This closes the file after writing.

Closing saves the data and frees the file pointer.

7. fopen("data.txt", "r")

This reopens the same file in read mode.

"r" means read only.

The file must already exist for this to succeed.

8. fscanf(fp, "%s %d", name, &age)

fscanf() reads formatted data from the file.

%s reads one word into name.

%d reads one integer into age.

The address of age is passed with &age.

9. printf("Name: %s\nAge: %d\n", name, age)

This displays the values that were read from the file.

\n moves the cursor to the next line.

10. return 0;

This tells the computer that the program finished successfully.

Complete Output

Name: John
Age: 21

After this program runs, data.txt contains:

John 21
*/
