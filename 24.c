//Write a program to print unit digit of a given number.
#include<stdio.h>
#include<conio.h>
int main()
{
    int a,b;
    printf("Enter any number:");
    scanf("%d",&a);
    b=a%10;
    printf("The unit digit of %d is %d",a,b);
    getch();
    return 0;

}
