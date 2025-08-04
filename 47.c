/*Write a program to print greater between two numbers.
print one number if both are same. */


#include<stdio.h>
#include<conio.h>
int main()
{
    int a,b;
    printf("Enter any two number:");
    scanf("%d%d",&a,&b);
    if(a>b)
        printf("%d is greater ",a);
    else
        printf("%d is greater\n",b);
    //if(a==b)
       // printf("Value of a and b are same and the number is %d ",a);
       // We have to write three if condition and without else
    getch();
    return 0;
}
