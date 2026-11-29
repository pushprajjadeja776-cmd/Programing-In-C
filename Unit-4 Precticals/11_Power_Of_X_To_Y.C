#include <stdio.h>
#include <conio.h>

void main()
{
    int x, y, i;
    long int power = 1;
    clrscr();

    printf("Enter base (x): ");
    scanf("%d", &x);
    printf("Enter power (y): ");
    scanf("%d", &y);

    for(i = 1; i <= y; i++)
    {
        power = power * x;
    }

    printf("Answer = %ld", power);

    getch();
}
