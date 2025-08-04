//Write a program to swap values of two int variables.
#include<stdio.h>
#include<conio.h>
int main()
{
    int a,b,c;
    printf("Enter any two number:");
    scanf("%d%d",&a,&b);
    printf("Numbers before swapping is %d %d\n",a,b);
    c=a;
    a=b;
    b=c;
    printf("Numbers after swapping is %d %d",a,b);
    getch();
    return 0;
}
