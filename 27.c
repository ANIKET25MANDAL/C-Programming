//Write a program to swap values of two int variables without using a third variable
#include<stdio.h>
#include<conio.h>
int main()
{
    int a,b;
    printf("Enter value of a and b:");
    scanf("%d%d",&a,&b);
    printf("Numbers before swapping is %d %d\n",a,b);
    b=a+b;
    a=b-a;
    b=b-a;
    printf("Numbers after swapping is %d %d",a,b);
    getch();
    return 0;
}
