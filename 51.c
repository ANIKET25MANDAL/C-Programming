//Write a program to check whether a given number is a three digit number or not.

#include<stdio.h>
#include<conio.h>
int main()
{
    int a,b;
    printf("Enter any three digit number:");
    scanf("%d",&a);
    b=a/100;
    if(b>1&&b<9)
        printf("Three digit number");
    else
        printf("Not a three digit number");
    getch();
    return 0;
}
