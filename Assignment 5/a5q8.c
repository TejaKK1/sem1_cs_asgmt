#include <stdio.h>
int reverse(int, int);
int main(){
    int numin, numout;
    printf("Enter number to reverse it: ");
    scanf("%d", &numin);
    numout = reverse(numin, 0);
    printf("%d reversed is %d", numin, numout);
    return 0;
}
int reverse(int num, int ntir){
    if(num==0)
    return ntir;
    ntir = ntir*10 + num%10;
    return reverse(num/10, ntir);
}