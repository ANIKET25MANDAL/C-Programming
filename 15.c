/*Write a program to ask about the cost price and selling price banana per dozen.
Calculate the profit or loss earned upon selling 25 bananas.*/
#include<stdio.h>
#include<conio.h>
int main()
{
    int cp,sp;
    float profit;
    printf("Enter the cost and selling price of 12 banana:");
   // scanf("%d%d",&cp,&sp);
    profit=(sp-cp)*25/12.0;

    printf("profit=%.2f ",profit);
    getch();
    return 0;

}


