#include <stdio.h>
int main(){
    int i, j, k, space, n;
    printf("Enter length of pattern: ");
    scanf("%d", &n);
    for(i=n;i>=1;i-=2){
        for(j=(n-i+1);j<=n;j+=2){
            printf("%d", j);
        }
        printf("\n");
    }
    return 0;
}