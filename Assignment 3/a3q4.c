#include <stdio.h>
#include <math.h>
int main(){
    float srt, num, sq, cb, i;;
    printf("Enter number for square, cube and square root: ");
    scanf("%f", &num);
    for(i=1;i<=num;i++){
        sq = i * i;
        cb = i * i * i;
        srt = sqrt(i);
        printf("number: %.0f; square: %.0f; cube: %.0f; square root: %.3f\n", i, sq, cb, srt);
    }
    return 0;
}