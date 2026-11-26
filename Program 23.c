// Write a program to access array elements using a pointer.

#include <stdio.h>

int main(void)
{
    int arr[5] = {10, 20, 30, 40, 50};
    int *p = arr;
    int i;

    for (i = 0; i < 5; i++)
        printf("%d ", *(p + i));

    printf("\n");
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

3. int arr[5] = {10, 20, 30, 40, 50};

This creates an integer array with 5 elements.

The values are stored one after another in memory.

4. int *p = arr;

arr is the name of the array.

In most expressions, arr becomes a pointer to the first element.

So p now points to arr[0].

5. *(p + i)

p + i moves the pointer forward by i positions.

Each position is sizeof(int) bytes farther in memory.

* then reads the value at that position.

So *(p + i) is the same as arr[i].

6. for (i = 0; i < 5; i++)

This loops through the array from index 0 to 4.

Each time it prints one element using the pointer.

7. printf("%d ", *(p + i));

%d prints an integer.

The space separates the numbers on the same line.

8. printf("\n");

This moves the cursor to the next line at the end.

9. return 0;

This tells the computer that the program finished successfully.

Complete Output

10 20 30 40 50
*/
