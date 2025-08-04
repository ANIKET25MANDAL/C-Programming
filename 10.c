/*WAP to find area of the circle. Take radius of circle from the user as input and print the result in below given format.
 Expected output format-"Area of circle" A having the radius R". Replace A with area and R with radius.
 */
#include<stdio.h>
#include<conio.h>
int main()
{
   int r;
   float area;
   printf("Enter the radius of the circle:");
   scanf("%d",&r);
   area=3.14*r*r;
   printf("\"Area of circle\" %0.2f having the radius %d\"",area,r);
   getch();
   return 0;
}
