//Write a program to check whether a given year is leap year or not.

#include<stdio.h>
#include<conio.h>
int main()
{
    int a;
    printf("Enter any year:");
    scanf("%d",&a);
    if(a%100)
    {
        if(a%4)
        printf("Not a leap year");
    else
        printf("Leap year");

    }
    else{
        if(a%400)
            printf("Not a leap year");
        else
            printf("Leap year");
    }
    getch();
    return 0;


}
