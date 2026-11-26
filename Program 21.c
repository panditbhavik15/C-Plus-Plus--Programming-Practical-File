// Write a program to demonstrate pointer declaration, initialization, and dereferencing.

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

/*
Explanation

1. #include <stdio.h>

This includes the standard input/output library.

It gives us functions such as:

printf()  ->  display something on the screen

2. int main(void)

main() is the starting point of a C program.

When you run the program, execution starts from main().

3. int x = 10;

This creates an integer variable and sets it to 10.

4. int *ptr;

This declares a pointer to an integer.

A pointer stores a memory address, not a direct value.

The * in the declaration means "pointer to int".

5. ptr = &x;

The & operator gives the address of a variable.

This line stores the address of x inside ptr.

Now ptr points to x.

6. *ptr

The * operator dereferences a pointer.

It gives the value stored at the address the pointer holds.

So *ptr means "the value at the address in ptr".

Since ptr points to x, *ptr is the same as x.

7. printf("Value of x = %d\n", x)

This prints the value of x directly.

%d is used for integers.

\n moves the cursor to the next line.

8. printf("Address of x = %p\n", (void *)&x)

%p is used to print a pointer or address.

&xx gives the address of x.

The cast to (void *) is the safe way to print addresses with %p.

9. printf("Value using pointer = %d\n", *ptr)

This prints the value obtained through the pointer.

It should match the value of x.

10. return 0;

This tells the computer that the program finished successfully.

Complete Output

Value of x = 10
Address of x = 0x7ffd3a1c2b5c
Value using pointer = 10

(The exact address will differ each run.)
*/
