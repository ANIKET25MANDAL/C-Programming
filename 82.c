//Write a program to calculate sum of first N even natural numbers.
#include<stdio.h>
#include<conio.h>
int main()
{
    int a,b=0,i;
    printf("Enter any number:");
    scanf("%d",&a);
    for(i=1;i<=a+a;i++)
    {
        if(i%2==0)
            b=b+i;
    }
    printf("Sum of first %d is %d",a,b);
    getch();
    return 0;
}
