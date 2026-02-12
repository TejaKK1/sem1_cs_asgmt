#include <stdio.h>
void main()
{
char operator;
float n1, n2;
printf("Enter an operator (+, -, *, /): ");
scanf("%c", &operator);
printf("Enter two operands: ");
scanf("%f %f",&n1, &n2);
switch(operator)
{
case '+':
printf("%f + %f = %f",n1, n2, n1+n2);
break;
case '-':
printf("%f - %f = %f",n1, n2, n1-n2);
break;
case '*':
printf("%f * %f = %f",n1, n2, n1*n2);
break;
case '/':
printf("%f / %f = %f",n1, n2, n1/n2);
break;
default:
printf("Error! operator is not correct");
}
}