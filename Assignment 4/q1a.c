#include <stdio.h>
int main(){
    int i, j, k, n, space;
    printf("Enter length of pattern: ");
    scanf("%d", &n);
    for(i=1;i<=n;i+=2){
        for(space=(n-i);space>=0;space-=2){
            printf(" ");
        }
        for(j=1;j<=i;j+=2){
            printf("%d", j);
        }
        for(k=j-4;k>0;k-=2){
            printf("%d", k);
        }
        printf("\n");
    }
}