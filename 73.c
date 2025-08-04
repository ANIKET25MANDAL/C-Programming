//Write a program to print first N natural numbers in reverse order.
#include<stdio.h>
#include<conio.h>
int main()
{
    int n;
    printf("Enter th value of N:");
    scanf("%d",&n);
    while(n>=1)
    {
        printf("%d\n",n);
        n--;
    }
    getch();
    return 0;
}
