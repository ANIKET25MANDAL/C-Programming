/*Write a program which takes the length of the sides of a triangle as an input.
Display whether the triangle is valid or not.*/


#include<stdio.h>
#include<conio.h>
int main()
{
    int a,b,c;
    printf("Enter three sides of a triangle:");
    scanf("%d%d%d",&a,&b,&c);
    if(b+c>a && a+c>b && a+b>c)
        printf("Triangle is valid");
    else
        printf("Triangle is not valid");

    getch();
    return 0;
}
