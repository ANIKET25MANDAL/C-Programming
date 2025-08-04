//Write a program to check whether a given number is divisible by 07 or  divisible by 03.

#include<stdio.h>
#include<conio.h>
int main()
{
    int a;
    printf("Enter any number:");
    scanf("%d",&a);
    if(a%7==0||a%3==0)
        printf("Number is divisible by 07 or divisible by 03");
    else
        printf("Number is not divisible by 07 and not divisible by 03");
    getch();
    return 0;
}
