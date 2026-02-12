#include <stdio.h>
int main()
{
    float r, a, c;
    printf("Enter the radius of circle whose area is to be measured :- ");
    scanf("%f", &r);
    a =3.14*(r*r);
    c = 2*3.14*r;
    printf("The area of circle for the given radius is %f sq unit and the circumference is %f unit.", a, c);
    return 0;
}