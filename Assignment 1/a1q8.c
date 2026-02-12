#include <stdio.h>
int main()
{
    char c;
    printf("Enter any character :- ");
    scanf("%c", &c);
    if((c>='a' && c<='z')||(c>='A' && c<='Z')){
        printf("The given character is an alphabet.");
    }
    else{
        printf("The given character is not an alphabet");
    }
    return 0;
}