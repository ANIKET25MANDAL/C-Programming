//Write a program to calculate average of three integers. Numbers are given by the user.
#include<stdio.h>
#include<conio.h>
int main()
{
    int a,b,c;
    float avg;
    printf("Enter three numbers:");
    scanf("%d%d%d",&a,&b,&c);
    avg=((a+b+c)/3.0);
    printf("Average of %d,%d and %d is %0.2f",a,b,c,avg);
    getch();
    return 0;
}
