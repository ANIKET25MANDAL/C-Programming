/*Write a program which takes the cost price and selling price of a product from the user.
Now calculate and print profit or loss percentage. */

#include<stdio.h>
#include<conio.h>
int main()
{
    int cp,sp;
    printf("Enter cost price and selling price:");
    scanf("%d%d",&cp,&sp);
    if(sp>cp)
        printf("Profit percentage=%.2f",(sp-cp)*100.0/cp);
        else
            printf("Loss percentage=%.2f",(cp-sp)*100.0/cp);
        getch();
        return 0;

}
