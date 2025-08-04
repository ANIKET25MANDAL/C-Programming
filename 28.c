//Write a program to swap values of two int variables without using third variable and without using '+','-' operator.
#include<stdio.h>
#include<conio.h>
int main()
{
    int a,b;
    printf("Enter the value of a and b:");
    scanf("%d%d",&a,&b);
    printf("Before swapping value of a and b is %d %d\n",a,b);
    b=a*b;
    a=b/a;
    b=b/a;
    printf("After swapping value of a and b is %d %d",a,b);
    getch();
    return 0;
}

//This will not work when the value of any variable is zero.
