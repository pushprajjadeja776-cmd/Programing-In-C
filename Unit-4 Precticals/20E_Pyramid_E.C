#include <stdio.h>
#include <conio.h>

void main()
{
    int n, i, j, num = 1;
    clrscr();

    printf("Enter maximum row size: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        for(j = 1; j <= i; j++)
            printf("%d ", num++);
        printf("\n");
    }

    for(i = n - 1; i >= 1; i--)
    {
        for(j = 1; j <= i; j++)
            printf("%d ", num++);
        printf("\n");
    }

    getch();
}
