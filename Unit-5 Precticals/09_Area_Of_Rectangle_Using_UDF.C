#include <stdio.h>
#include <conio.h>

float areaRectangle(float l, float b);

void main()
{
    float length, breadth;
    clrscr();

    printf("Enter length and breadth: ");
    scanf("%f%f", &length, &breadth);

    printf("Area of rectangle = %.2f",
           areaRectangle(length, breadth));

    getch();
}

float areaRectangle(float l, float b)
{
    return l * b;
}
