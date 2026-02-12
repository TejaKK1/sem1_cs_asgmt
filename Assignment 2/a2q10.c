#include <stdio.h>
int main(){
    int n;
    float r, a, l, b, peri, area;
    printf("Enter 1 for Circle, 2 for Square and 3 for Rectangle: ");
    scanf("%d", &n);
    switch(n){
        case 1:
        printf("Enter the radius of Circle: ");
        scanf("%f", &r);
        peri = 2*r*3.14159;
        area = r*r*3.14159;
        printf("The perimeter and area of the circle is %f unit and %f square unit repectively.", peri, area);
        break;
        case 2:
        printf("Enter the length of the Square: ");
        scanf("%f", &a);
        peri = 4*a;
        area = a*a;
        printf("The perimeter and area of the square is %f unit and %f square unit respectively.", peri, area);
        break;
        case 3:
        printf("Enter the length and breadth of the Rectangle: ");
        scanf("%f%f", &l, &b);
        peri = 2*(l+b);
        area = l*b;
        printf("The perimeter and area of the rectangle is %f unit and %f square unit respectively.", peri, area);
        break;
        default:
        printf("You did not enter a relevant number corresponding to the given conditions.");   
    }
    return 0;
}