#include <stdio.h>
int main(){
    int num, i, a, x;
    printf("Enter number till which you want prime numbers to be displayed: ");
    scanf("%d", &num);
    printf("Prime numbers till %d are:\n", num);
    for(a=2;a<=num;a++){
        for(i=2;i<a;i++){
            x = a % i;
            if(x==0)
            break;
        }
        if(x!=0)
        printf("%d\n", a);
    }
    return 0;
}