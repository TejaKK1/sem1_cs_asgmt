#include <stdio.h>
#include <math.h>
long fact(int);
int main(){
    int i, n, x;
    float sum = 0;
    printf("Enter value for x: ");
    scanf("%d", &x);
    printf("Enter for value n: ");
    scanf("%d", &n);
    for(i=0;i<n;i++){
        sum = sum + (pow(x,i)/fact(i));
    }
    printf("For %d terms, e^%d = %f", n, x, sum);
    return 0;
}
long fact(int i){
    if(i==0)
    return 1;
    return i*fact(i-1);
}