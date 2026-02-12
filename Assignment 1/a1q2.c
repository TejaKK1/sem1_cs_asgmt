#include <stdio.h>
int main()
{
    float f, c;
    printf("Enter the temperature in degree Fahrenheit :- ");
    scanf("%f", &f);
    c = (f-32)*5/9;
    printf("The temperature in degree Celsius is %f",c);
    return 0;
}