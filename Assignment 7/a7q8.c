#include <stdio.h>
int main() {
char str[100], substring[100];
int start, length, i, j = 0;
printf("Enter a string: ");
fgets(str, sizeof(str), stdin);
printf("Enter the starting position (0-based index): ");
scanf("%d", &start);
printf("Enter the length of the substring: ");
scanf("%d", &length);
if (start < 0 || start >= 100 || start >= strlen(str)) {
printf("Invalid starting position.\n");
return 1;
}
for (i = start; i < start + length && str[i] != '\0' && str[i] != '\n'; i++) {
substring[j++] = str[i];
}
substring[j] = '\0';
printf("Extracted substring: \"%s\"\n", substring);
return 0;
}