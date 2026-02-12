#include <stdio.h>
int main(){
    int month, year;
    printf("Enter a month in number (1-12): ");
    scanf("%d", &month);
    if(month==2){
        printf("Enter year: ");
        scanf("%d", &year);
        if(year%4==0)
            printf("This month has 29 days.");
        else
            printf("This month has 28 days.");
    }
    switch(month){
        case 2:
        printf("");
        break;
        case 1:
        case 3:
        case 5:
        case 7:
        case 8:
        case 10:
        case 12:
        printf("This month has 31 days.");
        break;
        case 4:
        case 6:
        case 9:
        case 11:
        printf("This month has 30 days.");
        break;
        default:
        printf("You did not enter a relevant number corresponding to month.\nTry Again!");
    }
    return 0;
}