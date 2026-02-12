#include <stdio.h>
int main(){
    int n=20, i, sq;
    printf("Even numbers less than 20 and their squares:\n");
    for(i=2;i<20;i+=2){
        sq = i * i;
        printf("%d^2 = %d\n", i, sq);
    }
    return 0;
}