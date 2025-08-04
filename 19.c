/*Write a program to take date as an input in below given format and convert the date format and display the result as given below.
User input format-"DD/MM/YYYY"(08/03/2023)
Output format-"Day-DD,Month-MM,Year-YYYY"(Day-08,Month-03,Year-2023)*/
#include<stdio.h>
#include<conio.h>
int main()
{
    int d,m,y;
    printf("Enter Date(D/M/Y):");
    scanf("%d/%d/%d",&d,&m,&y);
    printf("Day-%d,Month-%d,Year-%d",d,m,y);
    getch();
    return 0;
}
