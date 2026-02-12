#include <stdio.h>
void dcaofcircle(float);
int main(){
    float rad;
    printf("Enter the radius of circle: ");
    scanf("%f", &rad);
    dcaofcircle(rad);
    return 0;
}
void dcaofcircle(float r){
    float d, c, a;
    d = 2*r;
    c = d*3.14159;
    a = r*r*3.14159;
    printf("Radius = %.3f\nDiameter = %.3f\nCircumference = %.3f\nArea = %.3f", r, d, c, a);
}