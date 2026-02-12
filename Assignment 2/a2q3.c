#include <stdio.h>
int main(){
    int year, md;
    printf("Enter the year: ");
    scanf("%d", &year);
    md = year%4;
    if(md==0)
        printf("The entered year is a leap year.");
    else
        printf("The entered year is not a leap year.");
    return 0;
}