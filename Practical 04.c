\\program to demonstrate different data types and type modifiers. Print sizes using sizeof() and perform sample arithmetic operations.
#include <stdio.h>
int main()
{
    int a = 20, b = 10;
    float x = 5.5f;
    char ch = 'A';
    short int s = 5;
    long int l = 100000L;
    unsigned int u = 50;
    double d = 12.345;
    printf("Size of int: %zu bytes\n", sizeof(a));
    printf("Size of float: %zu bytes\n", sizeof(x));
    printf("Size of char: %zu byte\n", sizeof(ch));
    printf("Size of short int: %zu bytes\n", sizeof(s));
    printf("Size of long int: %zu bytes\n", sizeof(l));
    printf("Size of unsigned int: %zu bytes\n", sizeof(u));
    printf("Size of double: %zu bytes\n", sizeof(d));
    printf("\nAddition: %d\n", a + b);
    printf("Subtraction: %d\n", a - b);
    printf("Multiplication: %d\n", a * b);
    printf("Division: %d\n", a / b);
    return 0;
}
