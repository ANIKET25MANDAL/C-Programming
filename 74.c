//Write a program to print first N odd natural numbers.
#include<stdio.h>
#include<conio.h>
int main()
{
    int i=1,n;
    printf("Enter the value of n:");
    scanf("%d",&n);
    while(i<=n)
    {
        printf("%d\n",i);
        i=i+2;
    }
    getch();
    return 0;
}
