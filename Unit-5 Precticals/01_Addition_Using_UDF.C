#include <stdio.h>
#include <conio.h>

int add(int a, int b);

void main()
{
    int x, y, ans;
    clrscr();

    printf("Enter two numbers: ");
    scanf("%d%d", &x, &y);

    ans = add(x, y);
    printf("Addition = %d", ans);

    getch();
}

int add(int a, int b)
{
    return a + b;
}
