/*Write a program to make the last digit of a number stored in a variable as zero.
(Example:- if x=2345 then make it x=2340)*/
#include<stdio.h>
#include<conio.h>
int main()
{
    int a,b,c;
    printf("Enter any number:");
    scanf("%d",&a);
    b=a%10;
    c=a-b;
    printf("The number becomes %d",c);
    getch();
    return 0;
}
//Another logic:
//a/10*10;
