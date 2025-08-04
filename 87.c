//Write a program to count digits in a given number.
#include<stdio.h>
#include<conio.h>
int main()
{
    int a,b=0,i;
    printf("Enter any number:");
    scanf("%d",&a);
    while(a)
    {
        a=a/10;
        b++;
    }
    printf(" digit = %d",b);
    getch();
    return 0;
}
