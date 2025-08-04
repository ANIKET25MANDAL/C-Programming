//Write a program to calculate factorial of a number.
#include<stdio.h>
#include<conio.h>
int main()
{
    int a,b=1,i;
    printf("Enter any number:");
    scanf("%d",&a);
    for(i=1;i<=a;i++)
    {
        b=b*i;
    }
    printf("Sum of factorial of %d is %d",a,b);
    getch();
    return 0;
}

/* Another method
while(a)
{
b=b*a;
a--;
}
*/
