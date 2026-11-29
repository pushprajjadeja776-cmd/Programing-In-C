#include <stdio.h>
#include <conio.h>

void main()
{
    int a,b;

    clrscr();

    printf("Enter two numbers: ");
    scanf("%d%d",&a,&b);

    if(a==b)
        printf("Both numbers are Equal");
    else
        printf("Both numbers are Not Equal");

    getch();
}
