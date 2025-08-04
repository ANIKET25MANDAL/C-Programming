//Write a program to calculate sum of first N natural numbers.
#include<stdio.h>
#include<conio.h>
int main()
{
    int n,b=0,i;
    printf("Enter any numbers:");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        b=b+i;

    }
    printf("Sum of first %d is %d",n,b);
    getch();
    return 0;
}
