#include <stdio.h>
struct Student {
char name[50];
int age;
float totalMarks;
};
int main() {
struct Student students[2];
float averageMarks;
int i;
for (i = 0; i < 2; i++) {
printf("Enter details for student %d:\n", i + 1);
printf("Name: ");
fgets(students[i].name, sizeof(students[i].name), stdin);
printf("Age: ");
scanf("%d", &students[i].age);
printf("Total Marks: ");
scanf("%f", &students[i].totalMarks);
getchar();
}
printf("\nStudent Information:\n");
for (i = 0; i < 2; i++) {
printf("Student %d:\n", i + 1);
printf("Name: %s", students[i].name);
printf("Age: %d\n", students[i].age);
printf("Total Marks: %.2f\n", students[i].totalMarks);
}
averageMarks = (students[0].totalMarks + students[1].totalMarks) / 2;
printf("Average Total Marks: %.2f\n", averageMarks);
return 0;
}