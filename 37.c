//Write a program to take three digit number from the user and rotate its digit by one position towards the right.
#include<stdio.h>
#include<conio.h>
int main()
{
    int a,b;
    printf("Enter any three digit number:");
    scanf("%d",&a);
    b=a%10*100+a/100*10+a/10%10;
    printf("After rotating towards right the number becomes %d",b);
    getch();
    return 0;


    //Another method:
    //x%10*100+x/10

}
