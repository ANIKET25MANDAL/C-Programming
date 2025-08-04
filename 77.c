//Write a program to print the first N even natural numbers in reverse order.
#include<stdio.h>
#include<conio.h>
int main()
{
    int n;
    printf("Enter the value of n:");
    scanf("%d",&n);
    while(n>=2)
    {
        if(n%2==0)
        {
            printf("%d\n",n);
            n=n-2;
        }
        else
            n=n-1;
    }

    getch();
    return 0;
}
