#include <stdio.h>
int main(){
    int units, charge;
    float cost;
    printf("Enter the units of electricity consumed: ");
    scanf("%d", &units);
    {if(units<=199)
        cost = units * 1.20;
    else if(units<400)
        cost = units * 1.50;
    else if(units<600)
        cost = units * 1.80;
    else
        cost = units *2.00;}

    if(cost<100)
    cost = 100;
    else if(cost>400)
    cost = cost + (cost * 0.15);
    else
    cost = cost;

    printf("Your electricity bill is %f", cost);
    return 0;
}