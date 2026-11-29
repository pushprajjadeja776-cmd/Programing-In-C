#include <stdio.h>
#include <conio.h>

void main()
{
    int n, rem, reverse = 0;
    clrscr();

    printf("Enter a number: ");
    scanf("%d", &n);

    while(n != 0)
    {
        rem = n % 10;
        reverse = reverse * 10 + rem;
        n = n / 10;
    }

    printf("Reverse = %d", reverse);

    getch();
}
