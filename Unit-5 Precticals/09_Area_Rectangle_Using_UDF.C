#include <stdio.h>
#include <conio.h>

float area(float, float);

void main()
{
    float length, breadth;
    clrscr();

    printf("Enter length and breadth: ");
    scanf("%f %f", &length, &breadth);

    printf("Area = %.2f", area(length, breadth));

    getch();
}

float area(float l, float b)
{
    return l * b;
}
