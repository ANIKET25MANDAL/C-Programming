//Write a program to calculate simple interest
#include<stdio.h>
#include<conio.h>
int main()
{
    int p,r,t;
    float SI;
    printf("Enter the value of principle,rate of interest and time taken:");
    scanf("%d%d%d",&p,&r,&t);
    SI=((p*r*t)/100.0);
    printf("Simple interest is %0.2f ",SI);
    getch();
    return 0;
}
