#include <stdio.h>
#include <conio.h>

#define PI 3.14
#define SQUARE(x) ((x) * (x))

void main()
{
    float radius;
    clrscr();

    printf("Enter radius: ");
    scanf("%f", &radius);

    printf("Value of PI = %.2f\n", PI);
    printf("Square of radius = %.2f\n", SQUARE(radius));
    printf("Area of circle = %.2f", PI * SQUARE(radius));

    getch();
}
