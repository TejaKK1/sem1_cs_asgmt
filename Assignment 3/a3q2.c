#include <stdio.h>
int main(){
    int sum = 0, i, n;
    printf("Enter number for finding sum of first N natural numbers: ");
    scanf("%d", &n);
    for(i=1;i<=n;i++){
        sum = sum + i;
    }
    printf("Sum of first %d natural numbers is %d.", n, sum);
    return 0;
}