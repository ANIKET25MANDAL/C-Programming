//Write a program to print a given number without its last digit.
#include<stdio.h>
#include<conio.h>
int main()
{
    int a,b;
    printf("Enter any number:");
    scanf("%d",&a);
    b=a/10;
    printf("The number without its last digit is %d",b);
    getch();
    return 0;
}
