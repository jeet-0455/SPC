#include <stdio.h>

#define PI 3.14159
#define SQUARE(x) ((x) * (x))

int main() {
    float r = 5.0;
    float area;

    // Calculate area of circle using macro constant
    area = PI * SQUARE(r);

    printf("Radius = %.2f\n", r);
    printf("Area of circle = %.2f\n", area);

    /* Comments are ignored by the compiler
       printf("This line will not run\n"); */

    return 0;
}
