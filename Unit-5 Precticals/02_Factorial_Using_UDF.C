#include <stdio.h>
#include <conio.h>

long int factorial(int n);

void main()
{
    int n;
    clrscr();

    printf("Enter a number: ");
    scanf("%d", &n);

    if(n < 0)
        printf("Factorial is not defined for negative numbers");
    else
        printf("Factorial = %ld", factorial(n));

    getch();
}

long int factorial(int n)
{
    int i;
    long int fact = 1;

    for(i = 1; i <= n; i++)
        fact = fact * i;

    return fact;
}
