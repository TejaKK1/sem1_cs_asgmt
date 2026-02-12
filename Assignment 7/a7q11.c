#include <stdio.h>
struct Complex {
float real;
float imaginary;
};
int main() {
struct Complex num1, num2, sum, product;
printf("Enter first complex number (real imaginary): ");
scanf("%f %f", &num1.real, &num1.imaginary);
printf("Enter second complex number (real imaginary): ");
scanf("%f %f", &num2.real, &num2.imaginary);
sum.real = num1.real + num2.real;
sum.imaginary = num1.imaginary + num2.imaginary;
product.real = num1.real * num2.real - num1.imaginary * num2.imaginary;
product.imaginary = num1.real * num2.imaginary + num1.imaginary * num2.real;
printf("Sum: %.2f + %.2fi\n", sum.real, sum.imaginary);
printf("Product: %.2f + %.2fi\n", product.real, product.imaginary);
return 0;
}