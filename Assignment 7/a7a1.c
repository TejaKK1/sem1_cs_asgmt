#include <stdio.h>
int main() {
char str[100];
int alphabets = 0, digits = 0, specialChars = 0;
printf("Enter a string: ");
fgets(str, sizeof(str), stdin);
for (int i = 0; str[i] != '\0'; i++) {
char ch = str[i];
if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z')) {
alphabets++;
}
else if (ch >= '0' && ch <= '9') {
digits++;
}
else if ((ch < '0' || ch > '9') && (ch < 'A' || ch > 'Z') && (ch < 'a' || ch > 'z') && ch != ' ') {
specialChars++;
}
}
printf("Total Alphabets: %d\n", alphabets);
printf("Total Digits: %d\n", digits);
printf("Total Special Characters: %d\n", specialChars);
return 0;
}