//Write a program to check whether a given character is an alphabet(upper case),an alphabet(lower case),a digit or a special character.
#include<stdio.h>
#include<conio.h>
int main()
{
    char a;
    printf("Enter any character:");
    scanf("%c",&a);
    if(a>='A'&&a<'Z')
        printf("It is a upper case letter");
    else if(a>'a'&&a<='z')
        printf("It is a lower case letter");
    else if(a>='0'&&a<'9')
        printf("It is a digit");
    else
        printf("It is a special character");
    getch();
    return 0;
}
