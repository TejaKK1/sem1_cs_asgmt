#include <stdio.h>
int main(){
    int n, num, i;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    int arr[n];
    for(i=0;i<n;i++){
        printf("Enter element %d: ", i+1);
        scanf("%d", &arr[i]);
    }
    printf("Enter number to find in the array: ");
    scanf("%d", &num);
    for(i=0;i<n;i++){
        if(num==arr[i]){
        printf("Number found in position %d", i+1);
        break;
        }
    }
    if(i==n)
    printf("Number not found.");
    return 0;
}