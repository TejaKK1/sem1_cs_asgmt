#include <stdio.h>
int main(){
    int i, j, space, n;
    printf("Enter the length of pattern: ");
    scanf("%d", &n);
    for(i=1;i<=n;i++){
        for(j=1;j<=i;j++){
            printf("%d", j);
        }
        for(space=(n-i)*2;space>=0;space--){
            printf(" ");
        }
        for(j=j-1;j>=1;j--){
            printf("%d", j);
        }
        printf("\n");
    }
    return 0;
}