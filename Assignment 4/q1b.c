#include <stdio.h>
int main(){
    int i, j, k, n, space;
    printf("Enter the length of the pattern: ");
    scanf("%d", &n);
    for(i=2;i<=n;i+=2){
        for(space=(n-i);space>=0;space-=2){
            printf(" ");
        }
        for(j=2;j<=i;j+=2){
            printf("%d", j);
        }
        for(k=j-4;k>0;k-=2){
            printf("%d", k);
        }
        printf("\n");
    }
}