//Write a program to check whether roots of a given quadratic equation are real and distinct,real and equal or imaginary roots.

#include<stdio.h>
#include<conio.h>
int main()
{
    int a,b,c,x,y,D;
    printf("Enter value of a,b and c:");
    scanf("%d%d%d",&a,&b,&c);
    y=a*x*x+b*
    x+c;
    D=(b*b-4*a*c);
    if(D>0)
        printf("Real and distinct roots");
   else if(D==0)
        printf("Real and equal roots");
   else if(D<0)
        printf("Imaginary roots");
    getch();
    return 0;



}
