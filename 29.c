//Write a program to swap values of two int variables without using third variable and arithematic  operators.
#include<stdio.h>
#include<conio.h>
int main()
{
    int a,b;
    printf("Enter the value of a and b:");
    scanf("%d\t%d",&a,&b);
    printf("Before swapping value of a and b is %d %d\n",a,b);
    a=a^b;
    b=(a^b);
    a=(a^b);
    printf("After swapping value of a and b is %d %d",a,b);
    getch();
    return 0;
}

//Property of Bitwise operator.
//1. a^(a^b)=b
//2. b^(a^b)=a
