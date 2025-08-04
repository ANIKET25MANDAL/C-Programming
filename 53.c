/*Write a program to take marks of 5 subjects from the user.
Assume marks are given out of 100 and passing marks is 33.
Now display whether the candidate passed the examination or failed.*/

#include<stdio.h>
#include<conio.h>
int main()
{
    int m,c,p,b,e;
    printf("Enter marks of 5 subjects:");
    scanf("%d%d%d%d%d",&m,&c,&p,&b,&e);
    if(m>=33&&c>=33&&p>=33&&b>=33&&e>=33)
        printf("Student is passed");


   else
            printf("Student is failed");
   getch();
   return 0;


}
