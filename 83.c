//Write a program to calculate sum of first N odd natural numbers.
#include<stdio.h>
#include<conio.h>
int main()
{
    int n,b=0,i;
    printf("Enter any  number:");
    scanf("%d",&n);
    for(i=1;i<=n+n;i++)
    {
        if(i%2==1)

          b=b+i;

    }
    printf("Sum of %d is %d",n,b);
    getch();
    return 0;
}
