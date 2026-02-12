#include <stdio.h>
#include <math.h>
long long fact(int);
int main(){
    int n, term;
    float x, sum = 0.0;
    printf("Enter for value x(in radians): ");
    scanf("%f", &x);
    printf("Enter for value of n: ");
    scanf("%d", &n);
    int i;
    for(i=0;i<n;i++){
        term = 2 * i;
        if(i%2==0)        
        sum = sum + (pow(x,term)/fact(term));
        else
        sum = sum - (pow(x,term)/fact(term));
    }
    printf("For %d terms, cos(%f) = %f", n, x, sum);
    return 0;
}
long long fact(int term){
    if(term==0)
    return 1;
    return term*fact(term-1);
}