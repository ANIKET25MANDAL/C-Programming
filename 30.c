//Write a program to swap values of two int variables in single line arithematic expression.
#include<stdio.h>
#include<conio.h>
int main()
{
    int a,b;
    printf("Enter the value of a and b:");
    scanf("%d%d",&a,&b);
    printf("Before swapping the number is %d %d\n",a,b);
    a=a+b-(b=a);
    printf("After swapping number is %d %d",a,b);
    getch();
    return 0;

}
