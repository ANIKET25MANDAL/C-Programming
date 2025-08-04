//Write  a program to print size of an int,float,char and double type variable.
#include<stdio.h>
#include<conio.h>
int main()
{
    int a;
    float b;
    char c;
    double d;

     printf("Size of int=%d bytes\n",sizeof(a));

     printf("Size of float=%d bytes\n",sizeof(b));

     printf("Size of char=%d bytes\n",sizeof(c));

    printf("Size of double=%d bytes",a=sizeof(d));

    getch();
    return 0;
}
