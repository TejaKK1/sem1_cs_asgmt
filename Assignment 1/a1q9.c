#include <stdio.h>
int main()
{
    int sec, H, M, S;
    printf("Enter the time in seconds :- ");
    scanf("%d", &sec);
    H = sec/3600;
    M = (sec%3600)/60;
    S = ((sec%3600)%60);
    printf("The time in Hours:Minutes:Seconds format is %d:%d:%d", H, M, S);
    return 0;
}