#include <stdio.h>
float fact(float);
int main(){
    float i, j, n, sum = 0;
    printf("Enter for value n: ");
    scanf("%f", &n);
    for(i=1;i<=n;i++){
        printf("1/%.0f!", i);
        j = i;
        if(j++<n)
        printf(" + ");
        sum = sum + (1/fact(i));
    }
    printf(" = %f", sum);
    return 0;
}
float fact(float i){
    if(i==0)
    return 1;
    return i * fact(i-1);
}