//Write a program to input a three digit number and display the sum of digit.
#include<stdio.h>
#include<conio.h>
int main()
{
    int a,b,c,d,e,f;
    printf("Enter any three digit number:");
    scanf("%d",&a);
    b=a/100;
    c=a/10;
    d=c%10;
    e=a%10;
    f=b+d+e;
    printf("Sum of %d  is %d",a,f);
    getch();
    return 0;
    //s=a%100+a/10%10+a%10
}

