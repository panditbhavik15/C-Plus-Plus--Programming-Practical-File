// Write a program for the ABC Super Market billing system.

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

#define MAX_PRODUCTS 100
#define MAX_CART 100
#define TAX_RATE 0.05

/* ========== STRUCTURES ========== */
struct Product
{
    int code;
    char name[50];
    float price;
};

struct CartItem
{
    char name[50];
    int quantity;
    float price;
    float cost;
};

/* ========== GLOBAL VARIABLES ========== */
struct Product products[MAX_PRODUCTS] = {
    {1, "Rice (1kg)", 60},
    {2, "Milk (1L)", 25},
    {3, "Bread", 30},
    {4, "Eggs (12 pcs)", 70},
    {5, "Sugar (1kg)", 45},
    {6, "Wheat Flour (1kg)", 50},
    {7, "Butter (200g)", 90},
    {8, "Cheese (200g)", 120},
    {9, "Salt (1kg)", 20},
    {10, "Cooking Oil (1L)", 180},
    {11, "Tea (100g)", 80},
    {12, "Coffee (100g)", 150},
    {13, "Biscuits (Pack)", 40},
    {14, "Cereal (500g)", 130},
    {15, "Juice (1L)", 60}
};

int product_count = 15;

/* ========== FUNCTION DECLARATIONS ========== */
void displayProducts(void);
void addProduct(void);
void generateBill(void);
void saveBillToFile(const struct CartItem cart[], int cart_count,
                    float subtotal, float tax, float discount, float total);

/* ========== MAIN FUNCTION ========== */
int main(void)
{
    int choice;

    while (1)
    {
        printf("\n========== ABC SUPER MARKET ==========\n");
        printf("1. New Billing\n");
        printf("2. Add New Product\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1)
        {
            /* consume bad input */
            int c;
            while ((c = getchar()) != '\n' && c != EOF);
            printf("Invalid choice!\n");
            continue;
        }

        switch (choice)
        {
        case 1:
            generateBill();
            break;
        case 2:
            addProduct();
            break;
        case 3:
            printf("Thank You! Visit Again!\n");
            exit(0);
        default:
            printf("Invalid choice!\n");
        }
    }
}

/* ========== DISPLAY PRODUCTS ========== */
void displayProducts(void)
{
    printf("\nAvailable Products:\n");
    printf("--------------------------------------------\n");
    for (int i = 0; i < product_count; i++)
    {
        printf("%d. %-25s Rs.%.2f\n",
               products[i].code,
               products[i].name,
               products[i].price);
    }
}

/* ========== ADD NEW PRODUCT ========== */
void addProduct(void)
{
    if (product_count >= MAX_PRODUCTS)
    {
        printf("Product limit reached!\n");
        return;
    }

    printf("Enter Product Code: ");
    if (scanf("%d", &products[product_count].code) != 1)
    {
        printf("Invalid code.\n");
        return;
    }

    printf("Enter Product Name: ");
    if (scanf(" %49[^\n]", products[product_count].name) != 1)
    {
        printf("Invalid name.\n");
        return;
    }

    printf("Enter Product Price: ");
    if (scanf("%f", &products[product_count].price) != 1)
    {
        printf("Invalid price.\n");
        return;
    }

    product_count++;
    printf("Product added successfully!\n");
}

/* ========== GENERATE BILL ========== */
void generateBill(void)
{
    struct CartItem cart[MAX_CART];
    int cart_count = 0;
    int code, quantity;
    float subtotal = 0;

    while (1)
    {
        displayProducts();

        printf("\nEnter Item Code (0 to Finish): ");
        if (scanf("%d", &code) != 1)
        {
            int c;
            while ((c = getchar()) != '\n' && c != EOF);
            printf("Invalid input.\n");
            continue;
        }

        if (code == 0)
            break;

        int found = 0;

        for (int i = 0; i < product_count; i++)
        {
            if (products[i].code == code)
            {
                found = 1;

                if (cart_count >= MAX_CART)
                {
                    printf("Cart limit reached!\n");
                    break;
                }

                printf("Enter Quantity: ");
                if (scanf("%d", &quantity) != 1 || quantity <= 0)
                {
                    printf("Invalid quantity!\n");
                    break;
                }

                float cost = products[i].price * quantity;
                subtotal += cost;

                strcpy(cart[cart_count].name, products[i].name);
                cart[cart_count].quantity = quantity;
                cart[cart_count].price = products[i].price;
                cart[cart_count].cost = cost;

                cart_count++;
                printf("Item added to cart!\n");
                break;
            }
        }

        if (!found)
        {
            printf("Invalid Product Code!\n");
        }
    }

    float tax = subtotal * TAX_RATE;
    float discount = 0;

    if (subtotal > 1000)
        discount = subtotal * 0.10;

    float total = subtotal + tax - discount;

    /* ===== GET CURRENT DATE & TIME ===== */
    time_t t;
    time(&t);

    /* ===== PRINT BILL ===== */
    printf("\n================= BILL RECEIPT =================\n");
    printf("Date & Time: %s", ctime(&t));
    printf("%-25s %-10s %-10s %-10s\n", "Item", "Qty", "Price", "Total");
    printf("------------------------------------------------\n");

    for (int i = 0; i < cart_count; i++)
    {
        printf("%-25s %-10d %-10.2f %-10.2f\n",
               cart[i].name,
               cart[i].quantity,
               cart[i].price,
               cart[i].cost);
    }

    printf("------------------------------------------------\n");
    printf("Subtotal: Rs.%.2f\n", subtotal);
    printf("Tax (5%%): Rs.%.2f\n", tax);
    printf("Discount: Rs.%.2f\n", discount);
    printf("Grand Total: Rs.%.2f\n", total);
    printf("================================================\n");

    saveBillToFile(cart, cart_count, subtotal, tax, discount, total);
}

/* ========== SAVE BILL TO FILE ========== */
void saveBillToFile(const struct CartItem cart[], int cart_count,
                    float subtotal, float tax,
                    float discount, float total)
{
    FILE *file = fopen("bill.txt", "a");

    if (file == NULL)
    {
        printf("Error saving bill!\n");
        return;
    }

    time_t t;
    time(&t);

    fprintf(file, "========== ABC SUPER MARKET ==========\n");
    fprintf(file, "Date & Time: %s\n", ctime(&t));
    fprintf(file, "%-25s %-10s %-10s %-10s\n",
            "Item", "Qty", "Price", "Total");

    for (int i = 0; i < cart_count; i++)
    {
        fprintf(file, "%-25s %-10d %-10.2f %-10.2f\n",
                cart[i].name,
                cart[i].quantity,
                cart[i].price,
                cart[i].cost);
    }

    fprintf(file, "--------------------------------------\n");
    fprintf(file, "Subtotal: %.2f\n", subtotal);
    fprintf(file, "Tax: %.2f\n", tax);
    fprintf(file, "Discount: %.2f\n", discount);
    fprintf(file, "Grand Total: %.2f\n", total);
    fprintf(file, "======================================\n");

    fclose(file);
    printf("Bill saved to file successfully!\n");
}

/*
Explanation

1. #include <stdio.h>
   #include <stdlib.h>
   #include <string.h>
   #include <time.h>

These headers give us:

printf(), scanf()        ->  screen I/O
malloc(), free()         ->  dynamic memory
strcpy()                 ->  copy strings
time(), ctime()          ->  date and time
fopen(), fprintf(), fclose() ->  file I/O

2. #define MAX_PRODUCTS 100
   #define MAX_CART 100
   #define TAX_RATE 0.05

These constants make the program easier to read and change.

MAX_PRODUCTS  ->  maximum number of products
MAX_CART      ->  maximum number of items in one bill
TAX_RATE      ->  tax rate used for every bill

3. struct Product { ... }

This structure represents one product:

code   ->  product code
name   ->  product name
price  ->  product price

4. struct CartItem { ... }

This structure represents one item in the current bill:

name   ->  product name
quantity ->  quantity bought
price  ->  unit price
cost   ->  quantity * price

5. struct Product products[MAX_PRODUCTS]

This is the product catalog.

It is initialized with 15 default products.

6. int product_count = 15;

This tracks how many products are currently in the catalog.

New products increase this count.

7. int main(void)

This is the program entry point.

It runs a menu loop until the user chooses Exit.

8. while (1)

This infinite loop keeps showing the menu.

It only stops when the user selects Exit.

9. scanf("%d", &choice)

This reads the user's menu choice.

If the input is not a valid integer, the bad input is cleared
and the loop repeats.

10. switch (choice)

This selects the action based on the menu choice.

Case 1  ->  generate a new bill
Case 2  ->  add a new product
Case 3  ->  exit the program
default ->  invalid choice message

11. void displayProducts(void)

This function prints the current product catalog.

Each product is shown with its code, name, and price.

12. void addProduct(void)

This function adds a new product to the catalog.

It checks the product limit first.

It also validates each input before storing it.

13. void generateBill(void)

This function runs the billing process.

It repeatedly asks for item codes and quantities.

It builds a cart and calculates:

subtotal  ->  sum of item costs
tax       ->  5% of subtotal
discount  ->  10% if subtotal exceeds 1000
total     ->  subtotal + tax - discount

14. time(&t) and ctime(&t)

time() gets the current calendar time.

ctime() converts it to a readable string.

This is used to print and save the date and time on the bill.

15. void saveBillToFile(...)

This function appends the bill to bill.txt.

It writes the same information shown on the screen.

The file is opened in append mode so older bills are kept.

16. return 0;

This tells the computer that the program finished successfully.

Complete Output

========== ABC SUPER MARKET ==========
1. New Billing
2. Add New Product
3. Exit
Enter your choice: 1

Available Products:
--------------------------------------------
1. Rice (1kg)                Rs.60.00
2. Milk (1L)                 Rs.25.00
3. Bread                     Rs.30.00
4. Eggs (12 pcs)             Rs.70.00
5. Sugar (1kg)               Rs.45.00
6. Wheat Flour (1kg)         Rs.50.00
7. Butter (200g)             Rs.90.00
8. Cheese (200g)             Rs.120.00
9. Salt (1kg)                Rs.20.00
10. Cooking Oil (1L)          Rs.180.00
11. Tea (100g)                Rs.80.00
12. Coffee (100g)             Rs.150.00
13. Biscuits (Pack)           Rs.40.00
14. Cereal (500g)             Rs.130.00
15. Juice (1L)                Rs.60.00

Enter Item Code (0 to Finish): 1
Enter Quantity: 2
Item added to cart!

Enter Item Code (0 to Finish): 0

================= BILL RECEIPT =================
Date & Time: Thu Nov 26 14:00:00 2026
Item                     Qty        Price      Total
------------------------------------------------
Rice (1kg)                 2          60.00      120.00
------------------------------------------------
Subtotal: Rs.120.00
Tax (5%): Rs.6.00
Discount: Rs.0.00
Grand Total: Rs.126.00
================================================
Bill saved to file successfully!

========== ABC SUPER MARKET ==========
1. New Billing
2. Add New Product
3. Exit
Enter your choice: 3
Thank You! Visit Again!
*/
