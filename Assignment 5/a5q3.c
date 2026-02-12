#include <stdio.h>
void swap(int*, int*);
int main(){
    int a, b;
    printf("a = ");
    scanf("%d", &a);
    printf("b = ");
    scanf("%d", &b);
    swap(&a, &b);
    printf("a = %d\nb = %d", a, b);
    return 0;
}
void swap(int*x, int*y){
    int temp;
    temp = *x;
    *x = *y;
    *y = temp;
}