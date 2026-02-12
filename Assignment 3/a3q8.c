#include <stdio.h>
int main(){
    int num, prdt, x;
    printf("Enter an integer: ");
    scanf("%d", &num);
    prdt = 1;
    while(num>0){
        x = num%10;
        num /= 10;
        prdt = prdt * x;
    }
    printf("Product of digits of number is %d", prdt);
    return 0;
}