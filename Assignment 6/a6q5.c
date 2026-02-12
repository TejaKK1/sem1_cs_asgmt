#include <stdio.h>
int main(){
    int n, even=0, odd=0;
    printf("Enter number of elements of the addary: ");
    scanf("%d", &n);
    int arr[n];
    for(int i=0;i<n;i++){
        printf("Enter element %d: ", i+1);
        scanf("%d", &arr[i]);
        if(arr[i]%2==0)
        even++;
        else
        odd++;
    }
    printf("Number of even element: %d\n", even);
    printf("Number of odd element: %d\n", odd);
    return 0;
}