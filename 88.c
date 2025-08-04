//Write a program to check whether a given number is prime number or not.
#include<stdio.h>
#include<conio.h>
int main()
{
int a,i;
printf("Enter any number:");
scanf("%d",&a);
for(i=2;i<=a-1;i++)
{
if(a%i==0)
break;
}
if(i==a)
printf("PRIME NUMBER");
else
printf("NOT A PRIME NUMBER");
getch();
return 0;


}

