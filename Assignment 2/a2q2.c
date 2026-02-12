#include <stdio.h>
int main(){
    int a, b, c, max, max1;
    printf("Input three numbers: ");
    scanf("%d%d%d", &a, &b, &c);
    max1 = a>b&&a>c?a:c;
    max = b>a&&b>c?b:max1;
    printf("%d is the largest among the three numbers.", max);
    return 0;
}