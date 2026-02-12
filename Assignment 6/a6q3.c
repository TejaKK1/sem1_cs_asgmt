#include <stdio.h>
int main(){
    int arr[4][4];
    for(int i=0;i<4;i++){
        for(int j=0;j<4;j++){
            printf("Enter element %d,%d: ", i+1,j+1);
            scanf("%d", &arr[i][j]);
        }
    }
    printf("Transpose of the matrix is:\n");
    for(int i=0;i<4;i++){
        for(int j=0;j<4;j++){
            printf("%d\t", arr[j][i]);
        }
        printf("\n");
    }
    return 0;
}