//Write a program to calculate sum of two integers. Numbers are taken from user through keyboard.
#include<stdio.h>
#include<conio.h>
int main()
{
    int a,b;
    printf("Enter the first and second numbers:");
    scanf("%d%d",&a,&b);
    printf("Sum of %d and %d is %d",a,b,a+b);
    getch();
    return 0;
}
