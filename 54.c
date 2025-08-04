//Write a program to check whether a given alphabet is in uppercase or lowercase.

#include<stdio.h>
#include<conio.h>
int main()
{
    char a,b;
    printf("Enter any alphabet:");
    scanf("%c",&a);
    //b=printf("ASCII code of %c is %d\n",a,a);

    if(a>='A'&&a<='Z')
        printf("Upper case alphabet");
    else if(a>='a'&&a<='z')
        printf("Lower case alphabet");
    else
        printf("Not an alphabet");

    getch();
    return 0;
}
