#include <stdio.h>
int main()
{
    float p, n, r, Simple_Interest;
    printf("Enter the principle amount for which the simple interest is to be calaulated :- ");
    scanf("%f", &p);
    printf("Enter the time duration in years for which the simple interest is to be calculated :- ");
    scanf("%f", &n);
    printf("Enter the percentage of rate at which the simple interest is provided :- ");
    scanf("%f", &r);
    Simple_Interest = (p*n*r)/100 ;
    printf("The Simple Interest for the given amount %.2f at rate %.2f for %.2f years is %.2f", p, r, n, Simple_Interest);
    return 0;
}