#include <stdio.h>
int main(){
    int a=1, i, j, n, space;
    printf("Enter length of pattern: ");
    scanf("%d", &n);
    for(i=1;i<=n;i++){
        for(j=1;j<=i;j++){
            printf("%d ", a*a);
            a++;
        }
        printf("\n");
    }
}