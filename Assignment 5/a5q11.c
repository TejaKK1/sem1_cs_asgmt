#include <stdio.h>
long factorial(int);
long combo(int, int);
int main(){
    int n, r, num;
    printf("Enter value for n: ");
    scanf("%d", &n);
    printf("Enter value for r: ");
    scanf("%d", &r);
    if(r>n)
    printf("Invalid Entry!");
    num = combo(n, r);
    printf("C (%d,%d) = %d", n, r, num);
    return 0;
}
long combo(int n, int r){
    long i = factorial(n)/(factorial(r)*factorial(n-r));
    return i;
}
long factorial(int a){
    if(a==0)
    return 1;
    return a * factorial(a-1);
}