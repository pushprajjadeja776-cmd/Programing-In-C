#include <stdio.h>
#include <conio.h>
#include <math.h>

void main()
{
    float n;
    clrscr();

    printf("Enter a number: ");
    scanf("%f", &n);

    printf("Square root = %.2f", sqrt(n));

    getch();
}
