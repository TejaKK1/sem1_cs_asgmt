#include <stdio.h>
void fibo(int);
int main(){
    int num;
    printf("Enter length of the Fibonacci series: ");
    scanf("%d", &num);
    fibo(num);
    return 0;
}
void fibo(int n){
    int a = 0;
    int b = 1;
    for(int i=0;i<n;i++){
        if(i==0)
            printf("%d ", a);
        else if(i==1)
            printf("%d ", b);
        else{
            int next = a + b;
            printf("%d ", next);
            a = b;
            b = next;
            }
    }
}