#include <stdio.h>
int main(){
    int tri;
    float a, b, c;
    printf("Enter the lenghts of the sides of triangle: ");
    scanf("%f%f%f", &a, &b, &c);
    if((a+b<=c)||(b+c<=a)||(a+c<=b))
        printf("Invalid lengths for a triangle\n");
    else{
    if(a==b&&a==c)
        tri = 1;
    else if((a==b&&a!=c)||(b==c&&b!=c)||(c==a&&c!=b))
        tri = 2;
    else
        tri = 3;
        }
    switch (tri)
    {
        case 1:
        printf("The triangle is an Equilateral triangle.");
        break;
        case 2:
        printf("The triangle is an Isosceles triangle.");
        break;
        case 3:
        printf("The triangle is a Scalene triangle.");
        break;
        default:
        printf("Try Again!");
    }
    return 0;
}