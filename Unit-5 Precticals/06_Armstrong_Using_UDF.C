#include <stdio.h>
#include <conio.h>

int isArmstrong(int n);

void main()
{
    int n;
    clrscr();

    printf("Enter a number: ");
    scanf("%d", &n);

    if(isArmstrong(n))
        printf("Armstrong number");
    else
        printf("Not an Armstrong number");

    getch();
}

int isArmstrong(int n)
{
    int temp, rem, sum = 0;

    if(n < 0)
        return 0;

    temp = n;
    while(temp > 0)
    {
        rem = temp % 10;
        sum = sum + rem * rem * rem;
        temp = temp / 10;
    }

    if(sum == n)
        return 1;
    else
        return 0;
}
