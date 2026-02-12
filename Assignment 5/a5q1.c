#include <stdio.h>
float cube(int);
int main(){
    int num;
    printf("Enter number to calculate its cube: ");
    scanf("%d", &num);
    printf("Cube of %d is equal to %.3f", num,cube(num));
    return 0;
}
float cube(int x){
    return x*x*x;
}