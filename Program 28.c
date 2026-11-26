// Write a program to demonstrate ftell(), rewind(), and fseek().

#include <stdio.h>

int main(void)
{
    FILE *fp;
    int pos;

    fp = fopen("file.txt", "w+");

    if (fp == NULL)
    {
        printf("Cannot open file\n");
        return 1;
    }

    fprintf(fp, "Hello World");

    pos = ftell(fp);
    printf("Current position: %d\n", pos);

    rewind(fp);
    printf("Position after rewind: %d\n", ftell(fp));

    fseek(fp, 6, SEEK_SET);
    printf("Position after fseek: %d\n", ftell(fp));

    fclose(fp);

    return 0;
}

/*
Explanation

1. #include <stdio.h>

This includes the standard input/output library.

It gives us file functions such as:

fopen()    ->  open a file
fclose()   ->  close a file
fprintf()  ->  write formatted data to a file
ftell()    ->  get the current file position
rewind()   ->  move the position back to the start
fseek()    ->  move the file position to a chosen place

2. FILE *fp;

fp is a file pointer used to work with the file.

3. int main(void)

main() is the starting point of a C program.

When you run the program, execution starts from main().

4. fopen("file.txt", "w+")

"w+" opens the file for both writing and reading.

If the file does not exist, it is created.

If it exists, its old contents are discarded.

5. fprintf(fp, "Hello World")

This writes the text "Hello World" into the file.

No newline is written, so the file holds exactly 11 characters.

6. ftell(fp)

ftell() returns the current file position.

After writing "Hello World", the position is 11.

That is the number of characters written so far.

7. printf("Current position: %d\n", pos)

This prints the position reported by ftell().

%d is used because we stored the result in an int.

8. rewind(fp)

rewind() moves the file position back to the beginning.

After this call, the position is 0 again.

9. printf("Position after rewind: %d\n", ftell(fp))

This confirms that the position is now 0.

10. fseek(fp, 6, SEEK_SET)

fseek() moves the file position to a chosen place.

SEEK_SET means the offset is measured from the start.

So fseek(fp, 6, SEEK_SET) moves to the 6th character.

11. printf("Position after fseek: %d\n", ftell(fp))

This prints the new position, which is 6.

12. fclose(fp)

This closes the file when we are done with it.

13. return 0;

This tells the computer that the program finished successfully.

Complete Output

Current position: 11
Position after rewind: 0
Position after fseek: 6
*/
