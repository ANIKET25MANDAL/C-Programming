 //Write a program to calculate square of a given number. Number is entered by the user.
#include<stdio.h>
#include<conio.h>
int main()
{
 int n,sqr;
 printf("Enter any number:");
 scanf("%d",&n);
 sqr=n*n;
 printf("Square of %d is %d",n,sqr);
 getch();
 return 0;
}
