#include <stdio.h>
#include <conio.h>

void main()
{
    int n, i, temp, rem, sum;
    clrscr();

    printf("Enter limit: ");
    scanf("%d", &n);

    printf("Armstrong numbers are:\n");
    for(i = 1; i <= n; i++)
    {
        temp = i;
        sum = 0;

        while(temp > 0)
        {
            rem = temp % 10;
            sum = sum + rem * rem * rem;
            temp = temp / 10;
        }

        if(i == sum)
            printf("%d ", i);
    }

    getch();
}
