#include <stdio.h>
#include <conio.h>

void fibonacci(int n);

void main()
{
    int n;
    clrscr();

    printf("Enter number of terms: ");
    scanf("%d", &n);

    fibonacci(n);

    getch();
}

void fibonacci(int n)
{
    int i, a = 0, b = 1, c;

    for(i = 1; i <= n; i++)
    {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }
}
