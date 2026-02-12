#include <stdio.h>
int main() {
char str[100];
int i = 0, wordCount = 0;
printf("Enter a string: ");
fgets(str, sizeof(str), stdin);
while (str[i] != '\0') {
if (str[i] != ' ' && str[i] != '\n' && str[i] != '\t') {
wordCount++;
while (str[i] != ' ' && str[i] != '\n' && str[i] != '\t' && str[i] != '\0') {
i++;
}
} else {
i++;
}
}
printf("Total number of words: %d\n", wordCount);
return 0;
}