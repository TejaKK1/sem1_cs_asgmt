#include <stdio.h>
int main(){
    float i, j, n, sum = 0;
    printf("Enter for the value n: ");
    scanf("%f", &n);
    for(i=1;i<=n;i++){
        printf("1/%.0f", i);
        j = i;
        if(j++<n)
        printf(" + ");
        sum = sum + (1/i);
    }
    printf(" = %f", sum);
    return 0;
}