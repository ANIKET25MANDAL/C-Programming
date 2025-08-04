//Write a program to check whether a given number is divisible by 05 or not.


#include<stdio.h>
#include<conio.h>
int main()
{
    int a;
    printf("Enter any number:");
    scanf("%d",&a);
    if(a%5==0)
        printf("Number is divisible by 05");
    else
        printf("Number is not divisible by 05");
    getch();
    return 0;
}
/*We can also write
if(a%5)
    printf("Not divisible by 05");
    else
        printf("Divisible by 05");


    //Because when if(0) then condition is false and else will perform.
1.Every non-zero number is true and zero is false that's why else will perform. */

