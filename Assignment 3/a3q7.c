#include <stdio.h>
int main(){
    int frtnum, lstnum, num, sum;
    printf("Enter a number: ");
    scanf("%d", &num);
    lstnum = num % 10;
    while(num>10){
        frtnum = num /10;
        num /= 10;
    }
    sum = frtnum + lstnum;
    printf("%d + %d = %d", frtnum, lstnum, sum);
    return 0;
}