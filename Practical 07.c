#include<stdio.h>
int main()
{
    int a, b, c, max;
    float f = 12.75f;
    char ch = 'A';
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);
    max = (a > b) ? ((a > c) ? a : c): ((b > c) ? b : c);
    printf("Maximum number = %d\n", max);
    printf("\nType Casting:\n");
    printf("Integer to float = %.2f\n", (float)a);
    printf("Float to integer = %d\n", (int)f);
    printf("Character to integer = %d\n", (int)ch);
    return 0;
}
