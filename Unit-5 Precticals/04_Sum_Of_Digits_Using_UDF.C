#include <stdio.h>
#include <conio.h>

int sumDigits(int n);

void main()
{
    int n;
    clrscr();

    printf("Enter a number: ");
    scanf("%d", &n);

    printf("Sum of digits = %d", sumDigits(n));

    getch();
}

int sumDigits(int n)
{
    int rem, sum = 0;

    if(n < 0)
        n = -n;

    while(n > 0)
    {
        rem = n % 10;
        sum = sum + rem;
        n = n / 10;
    }

    return sum;
}
