//Write a program to calculate area of rectangle.Input appropriate data from the user.
#include<stdio.h>
#include<conio.h>
int main()
{
    int l,b,area;
    printf("Enter the length and breadth of a rectangle:");
    scanf("%d%d",&l,&b);
    area=l*b;
    printf("Area of length %d and breadth  %d is %d",l,b,area);
    getch();
    return 0;
}
