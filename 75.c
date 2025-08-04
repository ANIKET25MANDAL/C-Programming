//Write a program to print the first N odd natural numbers in reverse order.
#include<stdio.h>
#include<conio.h>
int main()
{
    int n;
    printf("Enter the value of N:");
    scanf("%d",&n);
    while(n>=1)
    {
        if(n%2==1)
        {
            printf("%d\n",n);
            n=n-2;
        }
    }
    getch();
    return 0;
}
