//Write a program to input a character from the user and print its ASCII code.
#include<stdio.h>
#include<conio.h>
int main()
{
    char a;
    printf("Enter any character:");
    scanf("%c",&a);
    printf("ASCII code of %c is %d",a,a);
    getch();
    return 0;
}
