/*Assume price of 1 USD is INR 84.23.
Write a program to take the amount in INR and convert it into USD.*/
#include<stdio.h>
#include<conio.h>
int main()
{
    int a;
    float b;
    printf("Enter any amount in INR:");
    scanf("%d",&a);
    b=a/84.23;
    printf("The amount in USD is %.2f",b);
    getch();
    return 0;
}
