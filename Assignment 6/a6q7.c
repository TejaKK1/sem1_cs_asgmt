#include <stdio.h>
int main(){
    int n, d1=0, d2=0;
    printf("Enter the length of the square matrix: ");
    scanf("%d", &n);
    int arr[n][n];
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            printf("Enter element %d,%d: ", i+1, j+1);
            scanf("%d", &arr[i][j]);
            if(i==j)
            d1 = d1 + arr[i][j];
            if(i+j==n-1)
            d2 = d2 + arr[i][j];
        }
    }
    printf("Sum of diagonal 1: %d\nSum of diagonal 2: %d", d1, d2);
    return 0;
}