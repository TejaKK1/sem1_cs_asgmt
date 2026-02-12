#include <stdio.h>
long power(int, int);
int main(){
    int num, expo;
    printf("Enter number: ");
    scanf("%d", &num);
    printf("Enter its exponent: ");
    scanf("%d", &expo);
    printf("%d ^ %d = %d", num, expo, power(num, expo));
    return 0;
}
long power(int a, int n){
    if(n==0)
    return 1;
    if(n==1)
    return a;
    return a * power(a, n-1);
}