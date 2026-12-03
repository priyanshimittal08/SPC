//a program to perform arithmetic, relational, logical, assignment, increment/decrement, and bitwise operations.
#include <stdio.h>
int main()
{
    int a = 10, b = 3, x = 5, y = 2;
    printf("Arithmetic Operations:\n");
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Remainder = %d\n", a % b);
    printf("\nRelational Operations:\n");
    printf("a > b = %d\n", a > b);
    printf("a == b = %d\n", a == b);
    printf("\nLogical Operations:\n");
    printf("(a > b) && (x > y) = %d\n", (a > b) && (x > y));
    printf("(a < b) || (x > y) = %d\n", (a < b) || (x > y));
    printf("!(a > b) = %d\n", !(a > b));
    printf("\nAssignment Operations:\n");
    x += 3;
    printf("x += 3: %d\n", x);
    x *= 2;
    printf("x *= 2: %d\n", x);
    printf("\nIncrement/Decrement:\n");
    printf("Pre-increment = %d\n", ++x);
    printf("Pre-decrement = %d\n", --x);
    printf("\nBitwise Operations:\n");
    printf("a & b = %d\n", a & b);
    printf("a | b = %d\n", a | b);
    printf("a ^ b = %d\n", a ^ b);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);
    return 0;
}
