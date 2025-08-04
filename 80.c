//Write a program to print a table of N.
#include<stdio.h>
#include<conio.h>
int main()
{
    int n,i=1;
    printf("Enter the value of N:");
    scanf("%d",&n);

    while(i<=10)
    {
        printf("%d x %d =%d\n",n,i,n*i);
        i++;
    }
    getch();
    return 0;
}
