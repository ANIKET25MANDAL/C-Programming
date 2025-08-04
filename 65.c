//Write a program to print 10 odd natural numbers in reverse order.
#include<stdio.h>
#include<conio.h>
int main()
{
    int i=19;
    while(i>=1)
    {
        printf("%d\n",i);
        i=i-2;

    }
    getch();
    return 0;
}
//we can also write
//(2*i-1)  i=10,i<=1 i--
//(21-2*i) i=1,i<=10,i++
