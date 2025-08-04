//Write a program to calculate circumference of a circle.
#include<stdio.h>
#include<conio.h>
int main()
{
    int r;
    float circum;
    printf("Enter the radius of the circle:");
    scanf("%d",&r);
    circum=2*3.14*r;
    printf("Circumference of the circle is %0.2f ",circum);
    getch();
    return 0;
}
