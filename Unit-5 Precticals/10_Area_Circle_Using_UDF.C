#include <stdio.h>
#include <conio.h>

float area(float);

void main()
{
    float r;
    clrscr();

    printf("Enter radius: ");
    scanf("%f", &r);

    printf("Area = %.2f", area(r));

    getch();
}

float area(float r)
{
    return 3.14 * r * r;
}
