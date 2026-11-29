#include <stdio.h>
#include <conio.h>

float areaCircle(float r);

void main()
{
    float radius;
    clrscr();

    printf("Enter radius: ");
    scanf("%f", &radius);

    printf("Area of circle = %.2f", areaCircle(radius));

    getch();
}

float areaCircle(float r)
{
    return 3.14 * r * r;
}
