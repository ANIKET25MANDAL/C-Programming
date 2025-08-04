//Write a program to input an ASCII code from the user and print its corresponding character.
#include<stdio.h>
#include<conio.h>
int main()
{
    int a;
    printf("Enter any ASCII code of any character:");
    scanf("%d",&a);
    printf("Corresponding character of ASCII code is %c",a);
    getch();
    return 0;

}
