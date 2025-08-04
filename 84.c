//Write a program to calculate sum of square of first N natural numbers.
#include<stdio.h>
#include<conio.h>
int main()
{
    int n,b=0,i,c=0;
    printf("Enter any number:");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        b=i*i;
        c=c+b;

    }
    printf("Sum of square of %d is %d",n,c);
    getch();
    return 0;
}
