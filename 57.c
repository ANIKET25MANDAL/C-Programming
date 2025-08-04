//Write a program to check whether a given number is positive,negative or zero.

#include<stdio.h>
#include<conio.h>
int main()
{
    int a;
    printf("Enter any number:");
    scanf("%d",&a);
    if(a>0)
        printf("Number  is positive");
    else if(a<0)
        printf("Number is negative");
    else
        printf("Number is zero");
    getch();
    return 0;

}
