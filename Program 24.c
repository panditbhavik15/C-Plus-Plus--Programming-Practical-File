// Write a program to use a pointer to a pointer to an array.

#include <stdio.h>

int main(void)
{
    int arr[5] = {1, 2, 3, 4, 5};
    int (*p)[5] = &arr;
    int i;

    for (i = 0; i < 5; i++)
        printf("%d ", (*p)[i]);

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

3. int arr[5] = {1, 2, 3, 4, 5};

This creates an integer array with 5 elements.

The array name arr represents the whole array.

4. int (*p)[5] = &arr;

p is a pointer to an array of 5 integers.

It is initialized with the address of the whole array.

That is different from a pointer to the first element.

p points to the array as a single object of type int[5].

5. (*p)[i]

*pp gives the array that p points to.

(*p)[i] then selects the ith element of that array.

So (*p)[i] is the same as arr[i].

6. for (i = 0; i < 5; i++)

This loops through the array from index 0 to 4.

Each time it prints one element through the pointer.

7. printf("%d ", (*p)[i]);

%d prints an integer.

The space separates the numbers on the same line.

8. printf("\n");

This moves the cursor to the next line at the end.

9. return 0;

This tells the computer that the program finished successfully.

Complete Output

1 2 3 4 5
*/
