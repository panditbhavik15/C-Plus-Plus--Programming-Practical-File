// Write a program to declare a pointer to a pointer and print the value and
// address of a variable using the pointer to pointer.

#include <stdio.h>

int main(void)
{
    int x = 5;
    int *p = &x;
    int **pp = &p;

    printf("Value of x = %d\n", x);
    printf("Address of x = %p\n", (void *)&x);
    printf("Value using pointer to pointer = %d\n", **pp);

    return 0;
}
