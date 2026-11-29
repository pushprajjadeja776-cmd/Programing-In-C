#include <stdio.h>
#include <conio.h>

int reverse(int n);

void main()
{
    int n;
    clrscr();

    printf("Enter a number: ");
    scanf("%d", &n);

    if(n >= 0 && n == reverse(n))
        printf("Palindrome number");
    else
        printf("Not a palindrome number");

    getch();
}

int reverse(int n)
{
    int rem, rev = 0;

    while(n > 0)
    {
        rem = n % 10;
        rev = rev * 10 + rem;
        n = n / 10;
    }

    return rev;
}
