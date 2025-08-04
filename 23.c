/*Write a program with one char type variable. Assign 'A' in the variable.
Now change the value of variable from 'A' to 'B' using increment operator.*/
#include<stdio.h>
#include<conio.h>
int main()
{
    char x='A';
    printf("Value of char variable is %c\n",x);
    x++;
    printf("Now the value of char variable becomes %c",x);
    getch();
    return 0;
}
