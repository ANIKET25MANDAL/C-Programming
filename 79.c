//Write a program to print cubes of the first N natural numbers.
#include<stdio.h>
#include<conio.h>
int main()
{
    int i=1,n;
    printf("Enter the value of n:");
    scanf("%d",&n);
    while(i<=n)
    {
        printf("%d\n",i*i*i);
        i++;
    }
    getch();
    return 0;
}
