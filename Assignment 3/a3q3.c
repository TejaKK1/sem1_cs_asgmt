#include <stdio.h>
#include <math.h>
int main(){
    int digit, armstrong, i, x, a, num, original, count;
    printf("Armstrong numbers less than 500 are:\n");
    for(i=0;i<500;i++){
        num = i;
        original = i;
        count = i;
        armstrong = 0;
        digit =  0;
        while(count>0){
            digit++;
            count /= 10;
        }
        while(num>0){
            a = num % 10;
            armstrong = armstrong + pow(a,digit);
            num = num / 10;
        }
        if(original == armstrong)
        printf("%d\n", armstrong);
    }
    return 0;
}