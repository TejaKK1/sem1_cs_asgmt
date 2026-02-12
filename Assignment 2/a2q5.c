#include <stdio.h>
int main(){
    char ch, character;
    printf("Enter any character: ");
    scanf("%c", &ch);
    if((ch>=65&&ch<=90)||(ch>=97&&ch<=122))
    character = 1;
    else if(ch>=48&&ch<=57)
    character = 2;
    else
    character = 3;
    switch(character)
    {
        case 1:
        printf("Entered character is an alphabet.");
        break;
        case 2:
        printf("Entered character is a number.");
        break;
        case 3:
        printf("Entered character is a special symbol.");
        break;
        default:
        printf("You did not enter it properly.");
    }
    return 0;    
}