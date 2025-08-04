//Write a program to check whether a number is divisible by 03 and divisible by 02.

#include<stdio.h>
#include<conio.h>
int main()
{
    int a;
    printf("Enter any number:");
    scanf("%d",&a);
    if(a%3==0&&a%2==0)
        printf("Number is divisible by 3 and divisible by 2");
    else
        printf("Number is not divisible by 03 and not divisible by 02");
    getch();
    return 0;
}
