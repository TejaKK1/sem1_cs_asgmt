#include <stdio.h>
long factorial(int);
int main(){
    int num, fact;
    printf("Enter number for its factorial: ");
    scanf("%d", &num);
    printf("%d! = %d", num, factorial(num));
    return 0;
}
long factorial(int a){
    if(a==0)
    return 1;
    return a * factorial(a-1);
}