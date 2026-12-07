/*Implement a program to perform aritmetic,
relational, logical, assignment,
increment/decrement,and bitwise operations.
Display results clearly.*/

#include <stdio.h>
int main(){

    int a = 10, b = 5;
    int x = 10;


// Arithmetic Operators
    printf("======= Arithmetic Operators =======\n");

    printf("Addition: %d\n", a + b);

    printf("Subtraction: %d\n", a - b);

    printf("Multiplication: %d\n", a * b);

    printf("Division: %d\n", a / b);

    printf("Modulus: %d\n", a % b);


// Relational Operators

    printf("\n======= Relational Operators =======\n");

    printf("a == b: %d\n", a == b);

    printf("a != b: %d\n", a != b);

    printf("a > b: %d\n", a > b);

    printf("a < b: %d\n", a < b);

    printf("a >= b: %d\n", a >= b);

    printf("a <= b: %d\n", a <= b);


// Logical Operators


    printf("\n======= Logical Operators =======\n");

    printf("(a > b) && (a > 0): %d\n", (a > b) && (a > 0));

    printf("(a < b) || (a > 0): %d\n", (a < b) || (a > 0));

    printf("!(a > b): %d\n", !(a > b));


// Assignment Operators


    printf("\n======= Assignment Operators =======\n");

    x = 10;

    printf("Initial x: %d\n", x);

    x += 5;

    printf("After += 5: %d\n", x);

    x -= 3;

    printf("After -= 3: %d\n", x);

    x *= 2;

    printf("After *= 2: %d\n", x);

    x /= 4;

    printf("After /= 4: %d\n", x);

    x %= 3;

    printf("After %%= 3: %d\n", x);


// Increment and Decrement Operators

    printf("\n======= Increment/Decrement Operators =======\n");

    x = 10;

    printf("Initial x: %d\n", x);

    printf("Post-increment: %d\n", x++);

    printf("After post-increment: %d\n", x);

    printf("Pre-increment: %d\n", ++x);

    printf("Post-decrement: %d\n", x--);

    printf("After post-decrement: %d\n", x);

    printf("Pre-decrement: %d\n", --x);


// Bitwise Operators


    printf("\n======= Bitwise Operators =======\n");

    printf("Bitwise AND: %d\n", a & b);

    printf("Bitwise OR: %d\n", a | b);

    printf("Bitwise XOR: %d\n", a ^ b);

    printf("Bitwise NOT: %d\n", ~a);

    printf("Left Shift: %d\n", a << 1);

    printf("Right Shift: %d\n", a >> 1);

    return 0;

}