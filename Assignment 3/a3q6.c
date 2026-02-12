#include <stdio.h>
int main(){
    int x, digits, n;
    printf("Enter an integer: ");
    scanf("%d", &n);
    digits=0;
    while(n>10){
        digits++;
        n /= 10;
    }
    printf("Entered number has %d digits.", digits);
    return 0;
}