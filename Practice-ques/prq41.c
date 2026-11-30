#include<stdio.h>
#include<conio.h>
#include<math.h>
int main()
{
    float price[3];
    printf("Enter the value of price 1:");
    scanf("%f",&price[0]);
    printf("Enter the value of price 2:");
    scanf("%f",&price[1]);
    printf("Enter the value of price 3:");
    scanf("%f",&price[2]);

    printf("Total price of price 1 is:%f\n",price[0]+(0.18*price[0]));
    printf("Total price of price 2 is:%f\n",price[1]+(0.18*price[1]));
    printf("Total price of price 3 is:%f\n",price[2]+(0.18*price[2]));
    return 0;
}