// Write a program to access structure members using pointers.

#include <stdio.h>

struct student
{
    char name[50];
    int roll;
};

int main(void)
{
    struct student s = {"Rahul", 101};
    struct student *p = &s;

    printf("Name: %s\n", p->name);
    printf("Roll: %d\n", p->roll);

        return 0;
}

/*
Explanation

1. #include <stdio.h>

This includes the standard input/output library.

It gives us functions such as:

printf()  ->  display something on the screen

2. struct student { ... };

This structure holds one student:

name  ->  the student name
roll  ->  the roll number

3. struct student s = {"Rahul", 101};

This creates a student variable and initializes it.

The first value goes into name.

The second value goes into roll.

4. struct student *p = &s;

p is a pointer to a struct student.

It is initialized with the address of s.

So p points to s.

5. The arrow operator ->

When we have a pointer to a structure,
we use -> to access its members.

p->name is the same as (*p).name.

p->roll is the same as (*p).roll.

The arrow is easier to read than the pointer-and-dot form.

6. printf("Name: %s\n", p->name)

%s prints a string.

p->name is the name field of the student that p points to.

\n moves the cursor to the next line.

7. printf("Roll: %d\n", p->roll)

%d prints an integer.

p->roll is the roll field of the student that p points to.

8. return 0;

This tells the computer that the program finished successfully.

Complete Output

Name: Rahul
Roll: 101
*/
