#include <stdio.h>
#include <conio.h>

void main()
{
    int n, i, j;
    clrscr();

    printf("Enter number of rows: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        for(j = 1; j <= 2 * i - 1; j++)
            printf("1 ");

        printf("\n");
    }

    getch();
}
