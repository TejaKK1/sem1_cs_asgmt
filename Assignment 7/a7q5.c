#include <stdio.h>
int main() {
char str1[100], str2[100];
int i, j;
printf("Enter the first string: ");
fgets(str1, sizeof(str1), stdin);
printf("Enter the second string: ");
fgets(str2, sizeof(str2), stdin);
for (i = 0; str1[i] != '\0'; i++) {
if (str1[i] == '\n') {
str1[i] = '\0';
break;
}
}
for (j = 0; str2[j] != '\0'; j++) {
if (str2[j] == '\n') {
break;
}
str1[i++] = str2[j];
}
str1[i] = '\0';
printf("Concatenated string: %s\n", str1);
return 0;
}