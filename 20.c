/*Write a program to take time as an input in below given format and convert the time format and display the result as given below.
User input date format-"HH:MM"
Output format-"HH hour and MM minute"*/
#include<stdio.h>
#include<conio.h>
int main()
{
    int h,m;
    printf("Enter hour and minute(HH:MM)-");
    scanf("%d:%d",&h,&m);
    printf("\"%d hour and %d minute\"",h,m);
    getch();
    return 0;
}
