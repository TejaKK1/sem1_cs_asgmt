#include <stdio.h>
#include <math.h>
int main() 
{
    float x, y, z, s, area;
    printf("Enter the lenght of side 1 :- ");
    scanf("%f", &x);
    printf("Enter the lenght of side 2 :- ");
    scanf("%f", &y);
    printf("Enter the lenght of side 3 :- ");
    scanf("%f", &z);
    s = (x+y+z)/2;
    area = sqrt(s*(s-x)*(s-y)*(s-z));
    printf("The area of the triangle with provided lenghts of side is %f sq unit.", area);
    return 0;
}