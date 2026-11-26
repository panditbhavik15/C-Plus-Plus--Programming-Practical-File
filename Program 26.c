// Write a program to open and close a file.

#include <stdio.h>

int main(void)
{
    FILE *fp;

    fp = fopen("test.txt", "w");   /* open file in write mode */

    if (fp == NULL)
    {
        printf("File cannot be opened\n");
        return 1;
    }

    printf("File opened successfully\n");

    fclose(fp);   /* close file */

    printf("File closed successfully\n");

    return 0;
}

/*
Explanation

1. #include <stdio.h>

This includes the standard input/output library.

It gives us functions for file and screen I/O, such as:

printf()   ->  display something on the screen
fopen()    ->  open a file
fclose()   ->  close a file

2. FILE *fp;

fp is a file pointer.

All file operations use a pointer of type FILE *.

3. int main(void)

main() is the starting point of a C program.

When you run the program, execution starts from main().

4. fopen("test.txt", "w")

This opens the file named test.txt.

"w" means write mode.

If the file does not exist, it is created.

If it already exists, its old contents are discarded.

5. if (fp == NULL)

fopen() returns NULL when it cannot open the file.

This can happen if the path is wrong or permissions are missing.

Always check the return value before using the file.

6. printf("File cannot be opened\n");

This warns the user when the file could not be opened.

\n moves the cursor to the next line.

7. return 1;

Returning a nonzero value signals that something went wrong.

This is a common convention in C programs.

8. printf("File opened successfully\n");

This confirms that the file was opened.

9. fclose(fp)

This closes the file and releases the file pointer.

Any buffered data is written out.

Every fopen() should have a matching fclose().

10. printf("File closed successfully\n");

This confirms that the file was closed.

11. return 0;

This tells the computer that the program finished successfully.

Complete Output

File opened successfully
File closed successfully

After this program runs, test.txt exists and is empty,
because we opened it in write mode but wrote nothing to it.
*/
