#include <stdio.h>
int main(){
    int n, i;
    printf("Enter the number of elements of the array: ");
    scanf("%d", &n);
    int arr[n];
    for(i=0;i<n;i++){
        printf("Enter element %d: ", i+1);
        scanf("%d", &arr[i]);
    }
    int max=arr[0];
    int min=arr[0];
    for(i=1;i<n;i++){
        if(max<arr[i])
        max=arr[i];
    }
    for(i=1;i<n;i++){
        if(min>arr[i])
        min=arr[i];
    }
    printf("Minimun element = %d\nMaximum element = %d", min, max);
    return 0;
}