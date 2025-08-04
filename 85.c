//Write a program to calculate sum of cubes of first N natural numbers.
#include<stdio.h>
#include<conio.h>
int main()
{
    int n,i,b=0,c=0;
    printf("Enter any number:");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        b=i*i*i;
        c=c+b;

    }
    printf("Sum of first cube of %d is %d",n,c);
    getch();
    return 0;
}
