#include <stdio.h>
int main() {
char str[100], reversed[100];
int i, length = 0;
printf("Enter a string: ");
fgets(str, sizeof(str), stdin);
for (length = 0; str[length] != '\0'; length++) {
if (str[length] == '\n') {
str[length] = '\0';
break;
}
}
for (i = 0; i < length; i++) {
reversed[i] = str[length - 1 - i];
}
reversed[length] = '\0';
int isPalindrome = 1;
for (i = 0; i < length; i++) {
if (str[i] != reversed[i]) {
isPalindrome = 0;
break;
}
}
if (isPalindrome) {
printf("The string is a palindrome.\n");
} else {
printf("The string is not a palindrome.\n");
}
return 0;
}