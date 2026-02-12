#include <stdio.h>
int main(){
    int sum=0, i, n;
    printf("Enter number for finding sum of first odd natural numbers till N: ");
    scanf("%d", &n);
    for(i=1;i<=n;i+=2){
        sum = sum + i;
    }
    printf("Sum of first odd natural numbers till %d is %d.", n, sum);
    return 0;
}