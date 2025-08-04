//Write a program to print the first N even natural numbers.
#include<stdio.h>
#include<conio.h>
int main()
{
    int i=2,n;
    printf("Enter the value of n:");
    scanf("%d",&n);
    while(i<=n)
    {
        if(i%2==0)
        {
            printf("%d\n",i);
            i=i+2;
        }
    }
    getch();
    return 0;
}
