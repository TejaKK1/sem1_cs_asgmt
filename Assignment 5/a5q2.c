#include <stdio.h>
float simple_interest(float, float, float);
int main(){
    float P, n, r, SI;
    printf("Enter the Principle Amount for which Simple interest is to be calculated: ");
    scanf("%f", &P);
    printf("Enter the time for which Simple interest is to be calculated in years: ");
    scanf("%f", &n);
    printf("Enter the rate of interest for which Simple interest is to be calculated: ");
    scanf("%f", &r);
    SI = simple_interest(P, n, r);
    printf("For amount %.2f, time %.2f years and rate %.2f, Simple Interest is %f", P, n, r, SI);
    return 0;
}
float simple_interest(float P, float n, float r){
    int Interest;
    Interest = P*n*r/100;
    return Interest;
}