//Write a program to check whether a given number is a three digit number or not.

#include<stdio.h>
#include<conio.h>
int main()
{
    int a,b;
    printf("Enter any number:");
    scanf("%d",&a);
    b=a/100;
    (b>=1&&b<9)?printf("Three digit number"):printf("Not a three digit number");
    getch();
    return 0;
}
/*We can also write
if(a=>100&&a<=999)
    printf("Three digit number:");
*/
