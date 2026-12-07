//program using macros and preprocessor directives. Use #define to create constants and include stdio.h.
#include <stdio.h>
#define PI 3.14
#define RADIUS 5
int main()
{
    // Calculate the area of a circle
    float area;
    area = PI * RADIUS * RADIUS;
    printf("Radius = %d\n", RADIUS);
    printf("Area of circle = %.2f\n", area);
    return 0;
}
