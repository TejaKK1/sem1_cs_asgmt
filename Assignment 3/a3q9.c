#include <stdio.h>
int main(){
    int num, a, x, i;
    printf("Enter a number: ");
    scanf("%d", &num);
    a = 0;
    while(num>0){
        x = num % 10;
        a = (x + a) * 10;
        num /= 10;
    }
    printf("Reverse of the entered number is %d", a/10);
    return 0;
}