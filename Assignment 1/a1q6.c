#include <stdio.h>
#include <math.h>
int main()
{
    float a, b, c, d, root, root1, root2;
    printf("For a quadratic equation ax^2 + bx + c, provide the values of a, b and c :- ");
    scanf("%f%f%f", &a, &b, &c);
    d = b*b - 4*a*c;
    if(d>0){
        root1 = (-b+sqrt(d))/2*a;
        root2 = (-b-sqrt(d))/2*a;
        printf("For the given values of coefficients real roots of quadratic equation is %.2f and %.2f", root1, root2);}
    else if(d==0){
        root = (-b)/2*a;
        printf("For the given values of coefficients only one root of quadratic equation exists which is %.2f", root);
    }
    else{
        printf("For the given values of coefficients no real roots of quadratic equation exists.");
    }
    return 0;
}