// Write a program to print the ABC Super Market bill (Project 1).

#include <stdio.h>

int main(void)
{
    printf("================= BILL RECEIPT =================\n");
    printf("Date & Time: \n");
    printf("%-25s %-10s %-10s %-10s\n", "Item", "Qty", "Price", "Total");
    printf("------------------------------------------------\n");
    printf("------------------------------------------------\n");
    printf("Subtotal: Rs.0.00\n");
    printf("Tax (5%%): Rs.0.00\n");
    printf("Discount: Rs.0.00\n");
    printf("Grand Total: Rs.0.00\n");
    printf("================================================\n");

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

3. printf("================= BILL RECEIPT =================\n")

This prints the top border of the bill.

\n moves the cursor to the next line.

4. printf("%-25s %-10s %-10s %-10s\n", ...)

This prints the table header for the bill items.

%-25s prints a string left-aligned in a 25-character field.

Each column is given enough space for a neat table.

5. printf("------------------------------------------------\n")

This prints a divider line under the header.

6. printf("Subtotal: Rs.0.00\n")

This prints the subtotal line.

In this minimal example the value is 0.

7. printf("Tax (5%%): Rs.0.00\n")

This prints the tax line.

%% is used to print a single percent character.

8. printf("Grand Total: Rs.0.00\n")

This prints the grand total line.

9. printf("================================================\n")

This prints the bottom border of the bill.

10. return 0;

This tells the computer that the program finished successfully.

Complete Output

================= BILL RECEIPT =================
Date & Time:
Item                     Qty        Price      Total
------------------------------------------------
------------------------------------------------
Subtotal: Rs.0.00
Tax (5%): Rs.0.00
Discount: Rs.0.00
Grand Total: Rs.0.00
================================================
*/
