#include <stdio.h>
int main()
{
    float basic_salary, HRA, DA, gross_salary;
    printf("Enter the amount of basic salary :- ");
    scanf("%f", &basic_salary);
    if(basic_salary<=10000){
        HRA = basic_salary*20/100;
        DA = basic_salary*80/100;
    }
    else if(basic_salary<=20000){
        HRA = basic_salary*25/100;
        DA = basic_salary*90/100;
    }
    else{
        HRA = basic_salary*30/100;
        DA = basic_salary*95/100;
    }
    gross_salary = basic_salary + HRA + DA;
        printf("Gross salary for the given amount of basic salary is %f", gross_salary);
    return 0;
}