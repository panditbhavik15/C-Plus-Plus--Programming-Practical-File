// Write a program to demonstrate malloc(), calloc(), and free().

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int *p, *q;
    int i;

    /* malloc */
    p = malloc(5 * sizeof(int));
    if (p == NULL)
    {
        printf("malloc failed\n");
        return 1;
    }

    printf("Enter 5 numbers (malloc):\n");
    for (i = 0; i < 5; i++)
        scanf("%d", &p[i]);

    printf("Numbers are:\n");
    for (i = 0; i < 5; i++)
        printf("%d ", p[i]);
    printf("\n");

    free(p);

    /* calloc */
    q = calloc(5, sizeof(int));
    if (q == NULL)
    {
        printf("calloc failed\n");
        return 1;
    }

    printf("\nEnter 5 numbers (calloc):\n");
    for (i = 0; i < 5; i++)
        scanf("%d", &q[i]);

    printf("Numbers are:\n");
    for (i = 0; i < 5; i++)
        printf("%d ", q[i]);
    printf("\n");

    free(q);

    return 0;
}

/*
Explanation

1. #include <stdio.h>

This includes the standard input/output library.

It gives us functions such as:

printf()  ->  display something on the screen
scanf()   ->  take input from the user

2. #include <stdlib.h>

This includes the standard library.

It gives us dynamic memory functions such as:

malloc()   ->  allocate memory
calloc()   ->  allocate and zero memory
free()     ->  release memory

3. int main(void)

main() is the starting point of a C program.

When you run the program, execution starts from main().

4. int *p, *q;

These are pointers that will hold dynamically allocated memory.

5. malloc(5 * sizeof(int))

malloc() allocates a block of memory of the given size.

sizeof(int) is the size of one integer.

Multiplying by 5 gives enough space for 5 integers.

malloc() returns a void pointer, which we store in p.

6. if (p == NULL)

If memory cannot be allocated, malloc() returns NULL.

We must check for this before using the pointer.

Using a NULL pointer would crash the program.

7. p[i]

Once allocated, the memory can be used like an array.

p[0] through p[4] are the 5 integer slots.

8. free(p)

free() returns the memory to the system.

After this, the memory should not be used again through p.

9. calloc(5, sizeof(int))

calloc() also allocates memory.

It takes two arguments: the count and the size of each element.

It also initializes every byte to zero.

So the 5 integers start as 0.

10. free(q)

This releases the memory allocated by calloc().

11. return 0;

This tells the computer that the program finished successfully.

Complete Output

If the user enters 1 2 3 4 5 for the first set
and 10 20 30 40 50 for the second set:

Enter 5 numbers (malloc):
1 2 3 4 5
Numbers are:
1 2 3 4 5

Enter 5 numbers (calloc):
10 20 30 40 50
Numbers are:
10 20 30 40 50
*/
