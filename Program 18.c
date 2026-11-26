// Write a program to create a book structure and display its details.

#include <stdio.h>

struct book
{
    char title[50];
    char author[50];
    float price;
};

int main(void)
{
    struct book b;

    printf("Enter title: ");
    if (scanf(" %49[^\n]", b.title) != 1)
        return 1;

    printf("Enter author: ");
    if (scanf(" %49[^\n]", b.author) != 1)
        return 1;

    printf("Enter price: ");
    if (scanf("%f", &b.price) != 1)
        return 1;

    printf("\nBook Details\n");
    printf("Title: %s\n", b.title);
    printf("Author: %s\n", b.author);
    printf("Price: %.2f\n", b.price);

    return 0;
}

/*
Explanation

1. #include <stdio.h>

This includes the standard input/output library.

It gives us functions such as:

printf()  ->  display something on the screen
scanf()   ->  take input from the user

2. struct book { ... };

A structure is a custom data type.

This one groups the information of a book:

title   ->  the book title
author  ->  the author name
price   ->  the book price

3. char title[50];
   char author[50];

These fields can hold strings up to 49 characters long.

Both include space for the null character '\0'.

4. float price;

This holds the book price as a decimal number.

5. struct book b;

This creates one variable of type struct book.

Its members are accessed with the dot operator.

6. scanf(" %49[^\n]", b.title)

This reads the title as a full line, including spaces.

%49 limits the input to keep the array safe.

The leading space skips leftover whitespace.

7. scanf("%f", &b.price)

This reads the price as a float.

%f is the correct specifier for float values.

&b.price gives scanf() the address of the price field.

8. printf("Book Details\n", ...)

This prints a heading for the output.

\n starts the details on a new line.

9. printf("Title: %s\n", b.title)

%s prints a string.

This shows the title that was entered.

10. printf("Author: %s\n", b.author)

This shows the author name in the same way.

11. printf("Price: %.2f\n", b.price)

%.2f prints a float with two digits after the decimal point.

That is useful for currency values.

12. return 0;

This tells the computer that the program finished successfully.

Complete Output

If the user enters "The C Language", "Bhavik Pandit", and 299.99:

Enter title: The C Language
Enter author: Bhavik Pandit
Enter price: 299.99

Book Details
Title: The C Language
Author: Bhavik Pandit
Price: 299.99
*/
