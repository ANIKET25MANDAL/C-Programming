//Write a program to input three characters from the user and display characters with their corresponding ASCII codes.
#include<stdio.h>
#include<conio.h>
int main()
{
   char a,b,c;
   printf("Enter any three character:");
   scanf("%c %c %c",&a,&b,&c);
   printf("ASCII code of %c is %d\nASCII code of %c is %d\nASCII code of %c is %d\n",a,a,b,b,c,c);
//printf("ASCII code of %c is %d\n",b,b);
   //printf("ASCII code of %c is %d\n",c,c);

/*We are writing space between %c and it is called DELIMITERS
few delimiters are as follows
1.space
2.tab
3.New line */
getch();
   return 0;
}
