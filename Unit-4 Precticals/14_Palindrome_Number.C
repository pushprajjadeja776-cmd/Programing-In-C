#include <stdio.h>
#include <conio.h>

void main()
{
    int n, temp, rem, reverse = 0;
    clrscr();

    printf("Enter a number: ");
    scanf("%d", &n);

    temp = n;
    while(n > 0)
    {
        rem = n % 10;
        reverse = reverse * 10 + rem;
        n = n / 10;
    }

    if(temp == reverse)
        printf("Palindrome number");
    else
        printf("Not a palindrome number");

    getch();
}
