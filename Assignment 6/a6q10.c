#include <stdio.h>
int main(){
    int a, b, c;
    printf("Enter number of elements in array 1: ");
    scanf("%d", &a);
    printf("Enter number of elements in array 2: ");
    scanf("%d", &b);
    c = a + b;
    int arr1[a], arr2[b], arr3[c];
    for(int i=0;i<a;i++){
            printf("Enter element %d array 1: ", i+1);
            scanf("%d", &arr1[i]);
    }
    for(int i=0;i<b;i++){
            printf("Enter element %d array 2: ", i+1);
            scanf("%d", &arr2[i]);
    }
    for(int i=0;i<a;i++){
        arr3[i]=arr1[i];
    }
    for(int i=0;i<b;i++){
        arr3[a+i]=arr2[i];
    }
    printf("Merged array:\n");
    for(int i=0;i<c;i++){
        printf("%d\t", arr3[i]);
    }
    return 0;
}