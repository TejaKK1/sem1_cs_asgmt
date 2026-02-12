#include <stdio.h>
#include <math.h>
int main()
{
    float x1, y1, x2, y2, num1, num2, a, distance;
    printf("Enter the coordinates of point A :- ");
    scanf("%f%f", &x1, &y1);
    printf("Enter the coordinates of point B :- ");
    scanf("%f%f", &x2, &y2);
    num1 = x2-x1;
    num2 = y2-y1;
    a = (num1*num1) + (num2*num2);
    distance = sqrt(a);
    printf("The distance between the two given pionts is %.2f units.", distance);
    return 0;
}