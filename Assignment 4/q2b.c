#include <stdio.h>
int main(){
    int i, n;
    float sum = 0;
    printf("Enter for the value n: ");
    scanf("%d", &n);
    for(i=1;i<=n;i++){
        if(i%2==0)
        sum = sum - (1.0/i);
        else
        sum = sum + (1.0/i);
    }
    printf("Sum = %f", sum);
}