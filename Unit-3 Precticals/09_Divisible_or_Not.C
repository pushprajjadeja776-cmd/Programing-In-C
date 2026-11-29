#include <stdio.h>
#include <conio.h>

void main()
{
    int a,b;

    clrscr();

    printf("Enter two numbers: ");
    scanf("%d%d",&a,&b);

    if(b==0)
        printf("Division by zero is not possible");
    else if(a%b==0)
        printf("First number is divisible by second");
    else
        printf("First number is not divisible by second");

    getch();
}
