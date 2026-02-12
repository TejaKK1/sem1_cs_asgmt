#include <stdio.h>
int pascal(int,int);
int main(){
    int i, j, n, space;
    printf("Enter the length of pattern: ");
    scanf("%d", &n);
    for(i=0;i<n;i++){
        for(space=(n-i);space>0;space--){
            printf(" ");
        }
        for(j=0;j<=i;j++){
            printf("%d ", pascal(i,j));
        }
        printf("\n");
    }
    return 0;
}
int pascal(int i, int j){
    if(j==0||j==i)
    return 1;
    return (pascal(i-1,j-1)+pascal(i-1,j));
}