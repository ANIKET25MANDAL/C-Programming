//Write a program to calculate volume of a cuboid
#include<stdio.h>
#include<conio.h>
int main()
{
    int l,b,h;
    float vol;
    printf("Enter the length,breadth and height of a cuboid:");
    scanf("%d%d%d",&l,&b,&h);
    vol=(l*b*h);
    printf("Volume of a cuboid is %0.2f",vol);
    getch();
    return 0;
}
