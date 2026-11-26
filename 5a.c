// Write a program to demonstrate the declaration, initialization, and
// dereferencing of a pointer.

#include <stdio.h>

int main(void)
{
    int x = 10;
    int *ptr;

    ptr = &x;

    printf("Value of x = %d\n", x);
    printf("Address of x = %p\n", (void *)&x);
    printf("Value using pointer = %d\n", *ptr);

    return 0;
}
