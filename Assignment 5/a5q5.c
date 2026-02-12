#include <stdio.h>
int decitobi(int, int);
int reverse(int, int);
int main(){
    int decnum, binum;
    printf("Decimal Number: ");
    scanf("%d", &decnum);
    binum = reverse(decitobi(decnum, 0), 0);
    printf("Binary Number: %d", binum);
    return 0;
}
int decitobi(int dnum, int bnum){
    if(dnum==0)
    return bnum;
    bnum = bnum*10 + dnum%2;
    return decitobi(dnum/2,bnum);
}
int reverse(int num, int ntir){
    if(num==0)
    return ntir;
    ntir = ntir*10 + num%10;
    return reverse(num/10, ntir);
}